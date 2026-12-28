#include "system/includes.h"
#include "device/ioctl_cmds.h"
#include "asm/sfc_norflash_api.h"
#include "fs/fs.h"
#include "app_config.h"

//注意：这些信息只能改写一次
struct userinfo_private {//最大4096
    unsigned char product_test_ok;//厂测通过：只允许改一次
    unsigned char reserv;
};
static struct userinfo_private UASR_INFO = {0};
static unsigned int user_info_flash_addr = 0;

#define USERINFO_LEN 4096
#define USERINFO_PATH "mnt/sdfile/EXT_RESERVED/UserPrivate"
static int userinfo_private_flash_read(void)
{
    if (!user_info_flash_addr) {
        return 0;
    }
    int ret = 0;
    struct userinfo_private user_info_buf = {0};
    sdfile_reserve_zone_read(&user_info_buf, user_info_flash_addr, sizeof(struct userinfo_private), 0);
    if ((unsigned char *)&user_info_buf != 0xFF) {
        memcpy(&UASR_INFO, &user_info_buf, sizeof(struct userinfo_private));
        ret = sizeof(struct userinfo_private);
    }
    return ret;
}

static int userinfo_private_init(void)
{
    struct vfs_attr file_attr;

    FILE *fp = fopen(USERINFO_PATH, "r");
    if (fp == NULL) {
        printf("open file err : %s \n", USERINFO_PATH);
        return -1;
    }
    fget_attrs(fp, &file_attr);
    fclose(fp);
    user_info_flash_addr = file_attr.sclust;
    printf("userinfo_privateflash_addr : 0x%x \n", user_info_flash_addr);
    userinfo_private_flash_read();//读取user info数据到缓存
    return 0;
}
platform_initcall(userinfo_private_init);

int userinfo_private_product_test_write(char test_ok)
{
    if (userinfo_private_flash_read() > 0) {
        UASR_INFO.product_test_ok = test_ok;
        norflash_protect_suspend();//解除flash写保护
        //sdfile_reserve_zone_erase(user_info_flash_addr, USERINFO_LEN, 0);//暂不允许擦除
        sdfile_reserve_zone_write(&UASR_INFO, user_info_flash_addr, sizeof(struct userinfo_private), 0);
        norflash_protect_resume();
    }
    return 0;
}

int userinfo_private_test_read(void)
{
    if (userinfo_private_flash_read() > 0) {
        return UASR_INFO.product_test_ok != 0xFF;
    }
    return 0;
}
