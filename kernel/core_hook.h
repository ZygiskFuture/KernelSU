#ifndef __KSU_H_KSU_CORE
#define __KSU_H_KSU_CORE

#include <linux/init.h>

#if LINUX_VERSION_CODE >= KERNEL_VERSION(6, 8, 0)
#define LSM_ID_KSU=131
#endif
void __init ksu_core_init(void);
void ksu_core_exit(void);

#endif
