#include "mbed.h"
#ifndef __STM32F4xx_HAL_FLASH_EX_H
#error "FlashRDP must based on STM32F4xx!"
#endif
#pragma once
//#define ENABLE_FLASH_PROTECT
bool SetLevel1IfLevel0();
/*
● 级别 0：无读保护，0xAA。
● 级别 1：使能读保护，除0xAA和0xCC外的任意值，HAL库选取为0x55。禁止从调试和RAM访问（读取、擦除、编程）Flash，Flash自举时可访问Flash。降级为0将擦除Flash。
● 级别 2：禁止调试/芯片读保护，0xCC。不能降级，其它与1相同。
*/
