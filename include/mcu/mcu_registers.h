/* Memory Map and Register Definitions for mcu_periph Peripheral Block */
#ifndef MCU_PERIPH_REGISTERS_H
#define MCU_PERIPH_REGISTERS_H

#include <stdint.h>

#define MCU_PERIPH_BASE_ADDRESS 0x40000000UL

typedef struct {

    volatile uint32_t REG_0000; /* Register Offset 0x0000 - mcu_periph Register 0 */
    volatile uint32_t CTRL_0000; /* Control Register Offset 0x0002 */
    volatile uint32_t STAT_0000; /* Status Register Offset 0x0004 */
    volatile uint32_t INT_0000;  /* Interrupt Mask Register Offset 0x0006 */
    volatile uint32_t REG_0001; /* Register Offset 0x0004 - mcu_periph Register 1 */
    volatile uint32_t CTRL_0001; /* Control Register Offset 0x0006 */
    volatile uint32_t STAT_0001; /* Status Register Offset 0x0008 */
    volatile uint32_t INT_0001;  /* Interrupt Mask Register Offset 0x000A */
    volatile uint32_t REG_0002; /* Register Offset 0x0008 - mcu_periph Register 2 */
    volatile uint32_t CTRL_0002; /* Control Register Offset 0x000A */
    volatile uint32_t STAT_0002; /* Status Register Offset 0x000C */
    volatile uint32_t INT_0002;  /* Interrupt Mask Register Offset 0x000E */
    volatile uint32_t REG_0003; /* Register Offset 0x000C - mcu_periph Register 3 */
    volatile uint32_t CTRL_0003; /* Control Register Offset 0x000E */
    volatile uint32_t STAT_0003; /* Status Register Offset 0x0010 */
    volatile uint32_t INT_0003;  /* Interrupt Mask Register Offset 0x0012 */
    volatile uint32_t REG_0004; /* Register Offset 0x0010 - mcu_periph Register 4 */
    volatile uint32_t CTRL_0004; /* Control Register Offset 0x0012 */
    volatile uint32_t STAT_0004; /* Status Register Offset 0x0014 */
    volatile uint32_t INT_0004;  /* Interrupt Mask Register Offset 0x0016 */
    volatile uint32_t REG_0005; /* Register Offset 0x0014 - mcu_periph Register 5 */
    volatile uint32_t CTRL_0005; /* Control Register Offset 0x0016 */
    volatile uint32_t STAT_0005; /* Status Register Offset 0x0018 */
    volatile uint32_t INT_0005;  /* Interrupt Mask Register Offset 0x001A */
    volatile uint32_t REG_0006; /* Register Offset 0x0018 - mcu_periph Register 6 */
    volatile uint32_t CTRL_0006; /* Control Register Offset 0x001A */
    volatile uint32_t STAT_0006; /* Status Register Offset 0x001C */
    volatile uint32_t INT_0006;  /* Interrupt Mask Register Offset 0x001E */
    volatile uint32_t REG_0007; /* Register Offset 0x001C - mcu_periph Register 7 */
    volatile uint32_t CTRL_0007; /* Control Register Offset 0x001E */
    volatile uint32_t STAT_0007; /* Status Register Offset 0x0020 */
    volatile uint32_t INT_0007;  /* Interrupt Mask Register Offset 0x0022 */
    volatile uint32_t REG_0008; /* Register Offset 0x0020 - mcu_periph Register 8 */
    volatile uint32_t CTRL_0008; /* Control Register Offset 0x0022 */
    volatile uint32_t STAT_0008; /* Status Register Offset 0x0024 */
    volatile uint32_t INT_0008;  /* Interrupt Mask Register Offset 0x0026 */
    volatile uint32_t REG_0009; /* Register Offset 0x0024 - mcu_periph Register 9 */
    volatile uint32_t CTRL_0009; /* Control Register Offset 0x0026 */
    volatile uint32_t STAT_0009; /* Status Register Offset 0x0028 */
    volatile uint32_t INT_0009;  /* Interrupt Mask Register Offset 0x002A */
    volatile uint32_t REG_000A; /* Register Offset 0x0028 - mcu_periph Register 10 */
    volatile uint32_t CTRL_000A; /* Control Register Offset 0x002A */
    volatile uint32_t STAT_000A; /* Status Register Offset 0x002C */
    volatile uint32_t INT_000A;  /* Interrupt Mask Register Offset 0x002E */
    volatile uint32_t REG_000B; /* Register Offset 0x002C - mcu_periph Register 11 */
    volatile uint32_t CTRL_000B; /* Control Register Offset 0x002E */
    volatile uint32_t STAT_000B; /* Status Register Offset 0x0030 */
    volatile uint32_t INT_000B;  /* Interrupt Mask Register Offset 0x0032 */
    volatile uint32_t REG_000C; /* Register Offset 0x0030 - mcu_periph Register 12 */
    volatile uint32_t CTRL_000C; /* Control Register Offset 0x0032 */
    volatile uint32_t STAT_000C; /* Status Register Offset 0x0034 */
    volatile uint32_t INT_000C;  /* Interrupt Mask Register Offset 0x0036 */
    volatile uint32_t REG_000D; /* Register Offset 0x0034 - mcu_periph Register 13 */
    volatile uint32_t CTRL_000D; /* Control Register Offset 0x0036 */
    volatile uint32_t STAT_000D; /* Status Register Offset 0x0038 */
    volatile uint32_t INT_000D;  /* Interrupt Mask Register Offset 0x003A */
    volatile uint32_t REG_000E; /* Register Offset 0x0038 - mcu_periph Register 14 */
    volatile uint32_t CTRL_000E; /* Control Register Offset 0x003A */
    volatile uint32_t STAT_000E; /* Status Register Offset 0x003C */
    volatile uint32_t INT_000E;  /* Interrupt Mask Register Offset 0x003E */
    volatile uint32_t REG_000F; /* Register Offset 0x003C - mcu_periph Register 15 */
    volatile uint32_t CTRL_000F; /* Control Register Offset 0x003E */
    volatile uint32_t STAT_000F; /* Status Register Offset 0x0040 */
    volatile uint32_t INT_000F;  /* Interrupt Mask Register Offset 0x0042 */
    volatile uint32_t REG_0010; /* Register Offset 0x0040 - mcu_periph Register 16 */
    volatile uint32_t CTRL_0010; /* Control Register Offset 0x0042 */
    volatile uint32_t STAT_0010; /* Status Register Offset 0x0044 */
    volatile uint32_t INT_0010;  /* Interrupt Mask Register Offset 0x0046 */
    volatile uint32_t REG_0011; /* Register Offset 0x0044 - mcu_periph Register 17 */
    volatile uint32_t CTRL_0011; /* Control Register Offset 0x0046 */
    volatile uint32_t STAT_0011; /* Status Register Offset 0x0048 */
    volatile uint32_t INT_0011;  /* Interrupt Mask Register Offset 0x004A */
    volatile uint32_t REG_0012; /* Register Offset 0x0048 - mcu_periph Register 18 */
    volatile uint32_t CTRL_0012; /* Control Register Offset 0x004A */
    volatile uint32_t STAT_0012; /* Status Register Offset 0x004C */
    volatile uint32_t INT_0012;  /* Interrupt Mask Register Offset 0x004E */
    volatile uint32_t REG_0013; /* Register Offset 0x004C - mcu_periph Register 19 */
    volatile uint32_t CTRL_0013; /* Control Register Offset 0x004E */
    volatile uint32_t STAT_0013; /* Status Register Offset 0x0050 */
    volatile uint32_t INT_0013;  /* Interrupt Mask Register Offset 0x0052 */
    volatile uint32_t REG_0014; /* Register Offset 0x0050 - mcu_periph Register 20 */
    volatile uint32_t CTRL_0014; /* Control Register Offset 0x0052 */
    volatile uint32_t STAT_0014; /* Status Register Offset 0x0054 */
    volatile uint32_t INT_0014;  /* Interrupt Mask Register Offset 0x0056 */
    volatile uint32_t REG_0015; /* Register Offset 0x0054 - mcu_periph Register 21 */
    volatile uint32_t CTRL_0015; /* Control Register Offset 0x0056 */
    volatile uint32_t STAT_0015; /* Status Register Offset 0x0058 */
    volatile uint32_t INT_0015;  /* Interrupt Mask Register Offset 0x005A */
    volatile uint32_t REG_0016; /* Register Offset 0x0058 - mcu_periph Register 22 */
    volatile uint32_t CTRL_0016; /* Control Register Offset 0x005A */
    volatile uint32_t STAT_0016; /* Status Register Offset 0x005C */
    volatile uint32_t INT_0016;  /* Interrupt Mask Register Offset 0x005E */
    volatile uint32_t REG_0017; /* Register Offset 0x005C - mcu_periph Register 23 */
    volatile uint32_t CTRL_0017; /* Control Register Offset 0x005E */
    volatile uint32_t STAT_0017; /* Status Register Offset 0x0060 */
    volatile uint32_t INT_0017;  /* Interrupt Mask Register Offset 0x0062 */
    volatile uint32_t REG_0018; /* Register Offset 0x0060 - mcu_periph Register 24 */
    volatile uint32_t CTRL_0018; /* Control Register Offset 0x0062 */
    volatile uint32_t STAT_0018; /* Status Register Offset 0x0064 */
    volatile uint32_t INT_0018;  /* Interrupt Mask Register Offset 0x0066 */
    volatile uint32_t REG_0019; /* Register Offset 0x0064 - mcu_periph Register 25 */
    volatile uint32_t CTRL_0019; /* Control Register Offset 0x0066 */
    volatile uint32_t STAT_0019; /* Status Register Offset 0x0068 */
    volatile uint32_t INT_0019;  /* Interrupt Mask Register Offset 0x006A */
    volatile uint32_t REG_001A; /* Register Offset 0x0068 - mcu_periph Register 26 */
    volatile uint32_t CTRL_001A; /* Control Register Offset 0x006A */
    volatile uint32_t STAT_001A; /* Status Register Offset 0x006C */
    volatile uint32_t INT_001A;  /* Interrupt Mask Register Offset 0x006E */
    volatile uint32_t REG_001B; /* Register Offset 0x006C - mcu_periph Register 27 */
    volatile uint32_t CTRL_001B; /* Control Register Offset 0x006E */
    volatile uint32_t STAT_001B; /* Status Register Offset 0x0070 */
    volatile uint32_t INT_001B;  /* Interrupt Mask Register Offset 0x0072 */
    volatile uint32_t REG_001C; /* Register Offset 0x0070 - mcu_periph Register 28 */
    volatile uint32_t CTRL_001C; /* Control Register Offset 0x0072 */
    volatile uint32_t STAT_001C; /* Status Register Offset 0x0074 */
    volatile uint32_t INT_001C;  /* Interrupt Mask Register Offset 0x0076 */
    volatile uint32_t REG_001D; /* Register Offset 0x0074 - mcu_periph Register 29 */
    volatile uint32_t CTRL_001D; /* Control Register Offset 0x0076 */
    volatile uint32_t STAT_001D; /* Status Register Offset 0x0078 */
    volatile uint32_t INT_001D;  /* Interrupt Mask Register Offset 0x007A */
    volatile uint32_t REG_001E; /* Register Offset 0x0078 - mcu_periph Register 30 */
    volatile uint32_t CTRL_001E; /* Control Register Offset 0x007A */
    volatile uint32_t STAT_001E; /* Status Register Offset 0x007C */
    volatile uint32_t INT_001E;  /* Interrupt Mask Register Offset 0x007E */
    volatile uint32_t REG_001F; /* Register Offset 0x007C - mcu_periph Register 31 */
    volatile uint32_t CTRL_001F; /* Control Register Offset 0x007E */
    volatile uint32_t STAT_001F; /* Status Register Offset 0x0080 */
    volatile uint32_t INT_001F;  /* Interrupt Mask Register Offset 0x0082 */
    volatile uint32_t REG_0020; /* Register Offset 0x0080 - mcu_periph Register 32 */
    volatile uint32_t CTRL_0020; /* Control Register Offset 0x0082 */
    volatile uint32_t STAT_0020; /* Status Register Offset 0x0084 */
    volatile uint32_t INT_0020;  /* Interrupt Mask Register Offset 0x0086 */
    volatile uint32_t REG_0021; /* Register Offset 0x0084 - mcu_periph Register 33 */
    volatile uint32_t CTRL_0021; /* Control Register Offset 0x0086 */
    volatile uint32_t STAT_0021; /* Status Register Offset 0x0088 */
    volatile uint32_t INT_0021;  /* Interrupt Mask Register Offset 0x008A */
    volatile uint32_t REG_0022; /* Register Offset 0x0088 - mcu_periph Register 34 */
    volatile uint32_t CTRL_0022; /* Control Register Offset 0x008A */
    volatile uint32_t STAT_0022; /* Status Register Offset 0x008C */
    volatile uint32_t INT_0022;  /* Interrupt Mask Register Offset 0x008E */
    volatile uint32_t REG_0023; /* Register Offset 0x008C - mcu_periph Register 35 */
    volatile uint32_t CTRL_0023; /* Control Register Offset 0x008E */
    volatile uint32_t STAT_0023; /* Status Register Offset 0x0090 */
    volatile uint32_t INT_0023;  /* Interrupt Mask Register Offset 0x0092 */
    volatile uint32_t REG_0024; /* Register Offset 0x0090 - mcu_periph Register 36 */
    volatile uint32_t CTRL_0024; /* Control Register Offset 0x0092 */
    volatile uint32_t STAT_0024; /* Status Register Offset 0x0094 */
    volatile uint32_t INT_0024;  /* Interrupt Mask Register Offset 0x0096 */
    volatile uint32_t REG_0025; /* Register Offset 0x0094 - mcu_periph Register 37 */
    volatile uint32_t CTRL_0025; /* Control Register Offset 0x0096 */
    volatile uint32_t STAT_0025; /* Status Register Offset 0x0098 */
    volatile uint32_t INT_0025;  /* Interrupt Mask Register Offset 0x009A */
    volatile uint32_t REG_0026; /* Register Offset 0x0098 - mcu_periph Register 38 */
    volatile uint32_t CTRL_0026; /* Control Register Offset 0x009A */
    volatile uint32_t STAT_0026; /* Status Register Offset 0x009C */
    volatile uint32_t INT_0026;  /* Interrupt Mask Register Offset 0x009E */
    volatile uint32_t REG_0027; /* Register Offset 0x009C - mcu_periph Register 39 */
    volatile uint32_t CTRL_0027; /* Control Register Offset 0x009E */
    volatile uint32_t STAT_0027; /* Status Register Offset 0x00A0 */
    volatile uint32_t INT_0027;  /* Interrupt Mask Register Offset 0x00A2 */
    volatile uint32_t REG_0028; /* Register Offset 0x00A0 - mcu_periph Register 40 */
    volatile uint32_t CTRL_0028; /* Control Register Offset 0x00A2 */
    volatile uint32_t STAT_0028; /* Status Register Offset 0x00A4 */
    volatile uint32_t INT_0028;  /* Interrupt Mask Register Offset 0x00A6 */
    volatile uint32_t REG_0029; /* Register Offset 0x00A4 - mcu_periph Register 41 */
    volatile uint32_t CTRL_0029; /* Control Register Offset 0x00A6 */
    volatile uint32_t STAT_0029; /* Status Register Offset 0x00A8 */
    volatile uint32_t INT_0029;  /* Interrupt Mask Register Offset 0x00AA */
    volatile uint32_t REG_002A; /* Register Offset 0x00A8 - mcu_periph Register 42 */
    volatile uint32_t CTRL_002A; /* Control Register Offset 0x00AA */
    volatile uint32_t STAT_002A; /* Status Register Offset 0x00AC */
    volatile uint32_t INT_002A;  /* Interrupt Mask Register Offset 0x00AE */
    volatile uint32_t REG_002B; /* Register Offset 0x00AC - mcu_periph Register 43 */
    volatile uint32_t CTRL_002B; /* Control Register Offset 0x00AE */
    volatile uint32_t STAT_002B; /* Status Register Offset 0x00B0 */
    volatile uint32_t INT_002B;  /* Interrupt Mask Register Offset 0x00B2 */
    volatile uint32_t REG_002C; /* Register Offset 0x00B0 - mcu_periph Register 44 */
    volatile uint32_t CTRL_002C; /* Control Register Offset 0x00B2 */
    volatile uint32_t STAT_002C; /* Status Register Offset 0x00B4 */
    volatile uint32_t INT_002C;  /* Interrupt Mask Register Offset 0x00B6 */
    volatile uint32_t REG_002D; /* Register Offset 0x00B4 - mcu_periph Register 45 */
    volatile uint32_t CTRL_002D; /* Control Register Offset 0x00B6 */
    volatile uint32_t STAT_002D; /* Status Register Offset 0x00B8 */
    volatile uint32_t INT_002D;  /* Interrupt Mask Register Offset 0x00BA */
    volatile uint32_t REG_002E; /* Register Offset 0x00B8 - mcu_periph Register 46 */
    volatile uint32_t CTRL_002E; /* Control Register Offset 0x00BA */
    volatile uint32_t STAT_002E; /* Status Register Offset 0x00BC */
    volatile uint32_t INT_002E;  /* Interrupt Mask Register Offset 0x00BE */
    volatile uint32_t REG_002F; /* Register Offset 0x00BC - mcu_periph Register 47 */
    volatile uint32_t CTRL_002F; /* Control Register Offset 0x00BE */
    volatile uint32_t STAT_002F; /* Status Register Offset 0x00C0 */
    volatile uint32_t INT_002F;  /* Interrupt Mask Register Offset 0x00C2 */
    volatile uint32_t REG_0030; /* Register Offset 0x00C0 - mcu_periph Register 48 */
    volatile uint32_t CTRL_0030; /* Control Register Offset 0x00C2 */
    volatile uint32_t STAT_0030; /* Status Register Offset 0x00C4 */
    volatile uint32_t INT_0030;  /* Interrupt Mask Register Offset 0x00C6 */
    volatile uint32_t REG_0031; /* Register Offset 0x00C4 - mcu_periph Register 49 */
    volatile uint32_t CTRL_0031; /* Control Register Offset 0x00C6 */
    volatile uint32_t STAT_0031; /* Status Register Offset 0x00C8 */
    volatile uint32_t INT_0031;  /* Interrupt Mask Register Offset 0x00CA */
    volatile uint32_t REG_0032; /* Register Offset 0x00C8 - mcu_periph Register 50 */
    volatile uint32_t CTRL_0032; /* Control Register Offset 0x00CA */
    volatile uint32_t STAT_0032; /* Status Register Offset 0x00CC */
    volatile uint32_t INT_0032;  /* Interrupt Mask Register Offset 0x00CE */
    volatile uint32_t REG_0033; /* Register Offset 0x00CC - mcu_periph Register 51 */
    volatile uint32_t CTRL_0033; /* Control Register Offset 0x00CE */
    volatile uint32_t STAT_0033; /* Status Register Offset 0x00D0 */
    volatile uint32_t INT_0033;  /* Interrupt Mask Register Offset 0x00D2 */
    volatile uint32_t REG_0034; /* Register Offset 0x00D0 - mcu_periph Register 52 */
    volatile uint32_t CTRL_0034; /* Control Register Offset 0x00D2 */
    volatile uint32_t STAT_0034; /* Status Register Offset 0x00D4 */
    volatile uint32_t INT_0034;  /* Interrupt Mask Register Offset 0x00D6 */
    volatile uint32_t REG_0035; /* Register Offset 0x00D4 - mcu_periph Register 53 */
    volatile uint32_t CTRL_0035; /* Control Register Offset 0x00D6 */
    volatile uint32_t STAT_0035; /* Status Register Offset 0x00D8 */
    volatile uint32_t INT_0035;  /* Interrupt Mask Register Offset 0x00DA */
    volatile uint32_t REG_0036; /* Register Offset 0x00D8 - mcu_periph Register 54 */
    volatile uint32_t CTRL_0036; /* Control Register Offset 0x00DA */
    volatile uint32_t STAT_0036; /* Status Register Offset 0x00DC */
    volatile uint32_t INT_0036;  /* Interrupt Mask Register Offset 0x00DE */
    volatile uint32_t REG_0037; /* Register Offset 0x00DC - mcu_periph Register 55 */
    volatile uint32_t CTRL_0037; /* Control Register Offset 0x00DE */
    volatile uint32_t STAT_0037; /* Status Register Offset 0x00E0 */
    volatile uint32_t INT_0037;  /* Interrupt Mask Register Offset 0x00E2 */
    volatile uint32_t REG_0038; /* Register Offset 0x00E0 - mcu_periph Register 56 */
    volatile uint32_t CTRL_0038; /* Control Register Offset 0x00E2 */
    volatile uint32_t STAT_0038; /* Status Register Offset 0x00E4 */
    volatile uint32_t INT_0038;  /* Interrupt Mask Register Offset 0x00E6 */
    volatile uint32_t REG_0039; /* Register Offset 0x00E4 - mcu_periph Register 57 */
    volatile uint32_t CTRL_0039; /* Control Register Offset 0x00E6 */
    volatile uint32_t STAT_0039; /* Status Register Offset 0x00E8 */
    volatile uint32_t INT_0039;  /* Interrupt Mask Register Offset 0x00EA */
    volatile uint32_t REG_003A; /* Register Offset 0x00E8 - mcu_periph Register 58 */
    volatile uint32_t CTRL_003A; /* Control Register Offset 0x00EA */
    volatile uint32_t STAT_003A; /* Status Register Offset 0x00EC */
    volatile uint32_t INT_003A;  /* Interrupt Mask Register Offset 0x00EE */
    volatile uint32_t REG_003B; /* Register Offset 0x00EC - mcu_periph Register 59 */
    volatile uint32_t CTRL_003B; /* Control Register Offset 0x00EE */
    volatile uint32_t STAT_003B; /* Status Register Offset 0x00F0 */
    volatile uint32_t INT_003B;  /* Interrupt Mask Register Offset 0x00F2 */
    volatile uint32_t REG_003C; /* Register Offset 0x00F0 - mcu_periph Register 60 */
    volatile uint32_t CTRL_003C; /* Control Register Offset 0x00F2 */
    volatile uint32_t STAT_003C; /* Status Register Offset 0x00F4 */
    volatile uint32_t INT_003C;  /* Interrupt Mask Register Offset 0x00F6 */
    volatile uint32_t REG_003D; /* Register Offset 0x00F4 - mcu_periph Register 61 */
    volatile uint32_t CTRL_003D; /* Control Register Offset 0x00F6 */
    volatile uint32_t STAT_003D; /* Status Register Offset 0x00F8 */
    volatile uint32_t INT_003D;  /* Interrupt Mask Register Offset 0x00FA */
    volatile uint32_t REG_003E; /* Register Offset 0x00F8 - mcu_periph Register 62 */
    volatile uint32_t CTRL_003E; /* Control Register Offset 0x00FA */
    volatile uint32_t STAT_003E; /* Status Register Offset 0x00FC */
    volatile uint32_t INT_003E;  /* Interrupt Mask Register Offset 0x00FE */
    volatile uint32_t REG_003F; /* Register Offset 0x00FC - mcu_periph Register 63 */
    volatile uint32_t CTRL_003F; /* Control Register Offset 0x00FE */
    volatile uint32_t STAT_003F; /* Status Register Offset 0x0100 */
    volatile uint32_t INT_003F;  /* Interrupt Mask Register Offset 0x0102 */
    volatile uint32_t REG_0040; /* Register Offset 0x0100 - mcu_periph Register 64 */
    volatile uint32_t CTRL_0040; /* Control Register Offset 0x0102 */
    volatile uint32_t STAT_0040; /* Status Register Offset 0x0104 */
    volatile uint32_t INT_0040;  /* Interrupt Mask Register Offset 0x0106 */
    volatile uint32_t REG_0041; /* Register Offset 0x0104 - mcu_periph Register 65 */
    volatile uint32_t CTRL_0041; /* Control Register Offset 0x0106 */
    volatile uint32_t STAT_0041; /* Status Register Offset 0x0108 */
    volatile uint32_t INT_0041;  /* Interrupt Mask Register Offset 0x010A */
    volatile uint32_t REG_0042; /* Register Offset 0x0108 - mcu_periph Register 66 */
    volatile uint32_t CTRL_0042; /* Control Register Offset 0x010A */
    volatile uint32_t STAT_0042; /* Status Register Offset 0x010C */
    volatile uint32_t INT_0042;  /* Interrupt Mask Register Offset 0x010E */
    volatile uint32_t REG_0043; /* Register Offset 0x010C - mcu_periph Register 67 */
    volatile uint32_t CTRL_0043; /* Control Register Offset 0x010E */
    volatile uint32_t STAT_0043; /* Status Register Offset 0x0110 */
    volatile uint32_t INT_0043;  /* Interrupt Mask Register Offset 0x0112 */
    volatile uint32_t REG_0044; /* Register Offset 0x0110 - mcu_periph Register 68 */
    volatile uint32_t CTRL_0044; /* Control Register Offset 0x0112 */
    volatile uint32_t STAT_0044; /* Status Register Offset 0x0114 */
    volatile uint32_t INT_0044;  /* Interrupt Mask Register Offset 0x0116 */
    volatile uint32_t REG_0045; /* Register Offset 0x0114 - mcu_periph Register 69 */
    volatile uint32_t CTRL_0045; /* Control Register Offset 0x0116 */
    volatile uint32_t STAT_0045; /* Status Register Offset 0x0118 */
    volatile uint32_t INT_0045;  /* Interrupt Mask Register Offset 0x011A */
    volatile uint32_t REG_0046; /* Register Offset 0x0118 - mcu_periph Register 70 */
    volatile uint32_t CTRL_0046; /* Control Register Offset 0x011A */
    volatile uint32_t STAT_0046; /* Status Register Offset 0x011C */
    volatile uint32_t INT_0046;  /* Interrupt Mask Register Offset 0x011E */
    volatile uint32_t REG_0047; /* Register Offset 0x011C - mcu_periph Register 71 */
    volatile uint32_t CTRL_0047; /* Control Register Offset 0x011E */
    volatile uint32_t STAT_0047; /* Status Register Offset 0x0120 */
    volatile uint32_t INT_0047;  /* Interrupt Mask Register Offset 0x0122 */
    volatile uint32_t REG_0048; /* Register Offset 0x0120 - mcu_periph Register 72 */
    volatile uint32_t CTRL_0048; /* Control Register Offset 0x0122 */
    volatile uint32_t STAT_0048; /* Status Register Offset 0x0124 */
    volatile uint32_t INT_0048;  /* Interrupt Mask Register Offset 0x0126 */
    volatile uint32_t REG_0049; /* Register Offset 0x0124 - mcu_periph Register 73 */
    volatile uint32_t CTRL_0049; /* Control Register Offset 0x0126 */
    volatile uint32_t STAT_0049; /* Status Register Offset 0x0128 */
    volatile uint32_t INT_0049;  /* Interrupt Mask Register Offset 0x012A */
    volatile uint32_t REG_004A; /* Register Offset 0x0128 - mcu_periph Register 74 */
    volatile uint32_t CTRL_004A; /* Control Register Offset 0x012A */
    volatile uint32_t STAT_004A; /* Status Register Offset 0x012C */
    volatile uint32_t INT_004A;  /* Interrupt Mask Register Offset 0x012E */
    volatile uint32_t REG_004B; /* Register Offset 0x012C - mcu_periph Register 75 */
    volatile uint32_t CTRL_004B; /* Control Register Offset 0x012E */
    volatile uint32_t STAT_004B; /* Status Register Offset 0x0130 */
    volatile uint32_t INT_004B;  /* Interrupt Mask Register Offset 0x0132 */
    volatile uint32_t REG_004C; /* Register Offset 0x0130 - mcu_periph Register 76 */
    volatile uint32_t CTRL_004C; /* Control Register Offset 0x0132 */
    volatile uint32_t STAT_004C; /* Status Register Offset 0x0134 */
    volatile uint32_t INT_004C;  /* Interrupt Mask Register Offset 0x0136 */
    volatile uint32_t REG_004D; /* Register Offset 0x0134 - mcu_periph Register 77 */
    volatile uint32_t CTRL_004D; /* Control Register Offset 0x0136 */
    volatile uint32_t STAT_004D; /* Status Register Offset 0x0138 */
    volatile uint32_t INT_004D;  /* Interrupt Mask Register Offset 0x013A */
    volatile uint32_t REG_004E; /* Register Offset 0x0138 - mcu_periph Register 78 */
    volatile uint32_t CTRL_004E; /* Control Register Offset 0x013A */
    volatile uint32_t STAT_004E; /* Status Register Offset 0x013C */
    volatile uint32_t INT_004E;  /* Interrupt Mask Register Offset 0x013E */
    volatile uint32_t REG_004F; /* Register Offset 0x013C - mcu_periph Register 79 */
    volatile uint32_t CTRL_004F; /* Control Register Offset 0x013E */
    volatile uint32_t STAT_004F; /* Status Register Offset 0x0140 */
    volatile uint32_t INT_004F;  /* Interrupt Mask Register Offset 0x0142 */
    volatile uint32_t REG_0050; /* Register Offset 0x0140 - mcu_periph Register 80 */
    volatile uint32_t CTRL_0050; /* Control Register Offset 0x0142 */
    volatile uint32_t STAT_0050; /* Status Register Offset 0x0144 */
    volatile uint32_t INT_0050;  /* Interrupt Mask Register Offset 0x0146 */
    volatile uint32_t REG_0051; /* Register Offset 0x0144 - mcu_periph Register 81 */
    volatile uint32_t CTRL_0051; /* Control Register Offset 0x0146 */
    volatile uint32_t STAT_0051; /* Status Register Offset 0x0148 */
    volatile uint32_t INT_0051;  /* Interrupt Mask Register Offset 0x014A */
    volatile uint32_t REG_0052; /* Register Offset 0x0148 - mcu_periph Register 82 */
    volatile uint32_t CTRL_0052; /* Control Register Offset 0x014A */
    volatile uint32_t STAT_0052; /* Status Register Offset 0x014C */
    volatile uint32_t INT_0052;  /* Interrupt Mask Register Offset 0x014E */
    volatile uint32_t REG_0053; /* Register Offset 0x014C - mcu_periph Register 83 */
    volatile uint32_t CTRL_0053; /* Control Register Offset 0x014E */
    volatile uint32_t STAT_0053; /* Status Register Offset 0x0150 */
    volatile uint32_t INT_0053;  /* Interrupt Mask Register Offset 0x0152 */
    volatile uint32_t REG_0054; /* Register Offset 0x0150 - mcu_periph Register 84 */
    volatile uint32_t CTRL_0054; /* Control Register Offset 0x0152 */
    volatile uint32_t STAT_0054; /* Status Register Offset 0x0154 */
    volatile uint32_t INT_0054;  /* Interrupt Mask Register Offset 0x0156 */
    volatile uint32_t REG_0055; /* Register Offset 0x0154 - mcu_periph Register 85 */
    volatile uint32_t CTRL_0055; /* Control Register Offset 0x0156 */
    volatile uint32_t STAT_0055; /* Status Register Offset 0x0158 */
    volatile uint32_t INT_0055;  /* Interrupt Mask Register Offset 0x015A */
    volatile uint32_t REG_0056; /* Register Offset 0x0158 - mcu_periph Register 86 */
    volatile uint32_t CTRL_0056; /* Control Register Offset 0x015A */
    volatile uint32_t STAT_0056; /* Status Register Offset 0x015C */
    volatile uint32_t INT_0056;  /* Interrupt Mask Register Offset 0x015E */
    volatile uint32_t REG_0057; /* Register Offset 0x015C - mcu_periph Register 87 */
    volatile uint32_t CTRL_0057; /* Control Register Offset 0x015E */
    volatile uint32_t STAT_0057; /* Status Register Offset 0x0160 */
    volatile uint32_t INT_0057;  /* Interrupt Mask Register Offset 0x0162 */
    volatile uint32_t REG_0058; /* Register Offset 0x0160 - mcu_periph Register 88 */
    volatile uint32_t CTRL_0058; /* Control Register Offset 0x0162 */
    volatile uint32_t STAT_0058; /* Status Register Offset 0x0164 */
    volatile uint32_t INT_0058;  /* Interrupt Mask Register Offset 0x0166 */
    volatile uint32_t REG_0059; /* Register Offset 0x0164 - mcu_periph Register 89 */
    volatile uint32_t CTRL_0059; /* Control Register Offset 0x0166 */
    volatile uint32_t STAT_0059; /* Status Register Offset 0x0168 */
    volatile uint32_t INT_0059;  /* Interrupt Mask Register Offset 0x016A */
    volatile uint32_t REG_005A; /* Register Offset 0x0168 - mcu_periph Register 90 */
    volatile uint32_t CTRL_005A; /* Control Register Offset 0x016A */
    volatile uint32_t STAT_005A; /* Status Register Offset 0x016C */
    volatile uint32_t INT_005A;  /* Interrupt Mask Register Offset 0x016E */
    volatile uint32_t REG_005B; /* Register Offset 0x016C - mcu_periph Register 91 */
    volatile uint32_t CTRL_005B; /* Control Register Offset 0x016E */
    volatile uint32_t STAT_005B; /* Status Register Offset 0x0170 */
    volatile uint32_t INT_005B;  /* Interrupt Mask Register Offset 0x0172 */
    volatile uint32_t REG_005C; /* Register Offset 0x0170 - mcu_periph Register 92 */
    volatile uint32_t CTRL_005C; /* Control Register Offset 0x0172 */
    volatile uint32_t STAT_005C; /* Status Register Offset 0x0174 */
    volatile uint32_t INT_005C;  /* Interrupt Mask Register Offset 0x0176 */
    volatile uint32_t REG_005D; /* Register Offset 0x0174 - mcu_periph Register 93 */
    volatile uint32_t CTRL_005D; /* Control Register Offset 0x0176 */
    volatile uint32_t STAT_005D; /* Status Register Offset 0x0178 */
    volatile uint32_t INT_005D;  /* Interrupt Mask Register Offset 0x017A */
    volatile uint32_t REG_005E; /* Register Offset 0x0178 - mcu_periph Register 94 */
    volatile uint32_t CTRL_005E; /* Control Register Offset 0x017A */
    volatile uint32_t STAT_005E; /* Status Register Offset 0x017C */
    volatile uint32_t INT_005E;  /* Interrupt Mask Register Offset 0x017E */
    volatile uint32_t REG_005F; /* Register Offset 0x017C - mcu_periph Register 95 */
    volatile uint32_t CTRL_005F; /* Control Register Offset 0x017E */
    volatile uint32_t STAT_005F; /* Status Register Offset 0x0180 */
    volatile uint32_t INT_005F;  /* Interrupt Mask Register Offset 0x0182 */
    volatile uint32_t REG_0060; /* Register Offset 0x0180 - mcu_periph Register 96 */
    volatile uint32_t CTRL_0060; /* Control Register Offset 0x0182 */
    volatile uint32_t STAT_0060; /* Status Register Offset 0x0184 */
    volatile uint32_t INT_0060;  /* Interrupt Mask Register Offset 0x0186 */
    volatile uint32_t REG_0061; /* Register Offset 0x0184 - mcu_periph Register 97 */
    volatile uint32_t CTRL_0061; /* Control Register Offset 0x0186 */
    volatile uint32_t STAT_0061; /* Status Register Offset 0x0188 */
    volatile uint32_t INT_0061;  /* Interrupt Mask Register Offset 0x018A */
    volatile uint32_t REG_0062; /* Register Offset 0x0188 - mcu_periph Register 98 */
    volatile uint32_t CTRL_0062; /* Control Register Offset 0x018A */
    volatile uint32_t STAT_0062; /* Status Register Offset 0x018C */
    volatile uint32_t INT_0062;  /* Interrupt Mask Register Offset 0x018E */
    volatile uint32_t REG_0063; /* Register Offset 0x018C - mcu_periph Register 99 */
    volatile uint32_t CTRL_0063; /* Control Register Offset 0x018E */
    volatile uint32_t STAT_0063; /* Status Register Offset 0x0190 */
    volatile uint32_t INT_0063;  /* Interrupt Mask Register Offset 0x0192 */
    volatile uint32_t REG_0064; /* Register Offset 0x0190 - mcu_periph Register 100 */
    volatile uint32_t CTRL_0064; /* Control Register Offset 0x0192 */
    volatile uint32_t STAT_0064; /* Status Register Offset 0x0194 */
    volatile uint32_t INT_0064;  /* Interrupt Mask Register Offset 0x0196 */
    volatile uint32_t REG_0065; /* Register Offset 0x0194 - mcu_periph Register 101 */
    volatile uint32_t CTRL_0065; /* Control Register Offset 0x0196 */
    volatile uint32_t STAT_0065; /* Status Register Offset 0x0198 */
    volatile uint32_t INT_0065;  /* Interrupt Mask Register Offset 0x019A */
    volatile uint32_t REG_0066; /* Register Offset 0x0198 - mcu_periph Register 102 */
    volatile uint32_t CTRL_0066; /* Control Register Offset 0x019A */
    volatile uint32_t STAT_0066; /* Status Register Offset 0x019C */
    volatile uint32_t INT_0066;  /* Interrupt Mask Register Offset 0x019E */
    volatile uint32_t REG_0067; /* Register Offset 0x019C - mcu_periph Register 103 */
    volatile uint32_t CTRL_0067; /* Control Register Offset 0x019E */
    volatile uint32_t STAT_0067; /* Status Register Offset 0x01A0 */
    volatile uint32_t INT_0067;  /* Interrupt Mask Register Offset 0x01A2 */
    volatile uint32_t REG_0068; /* Register Offset 0x01A0 - mcu_periph Register 104 */
    volatile uint32_t CTRL_0068; /* Control Register Offset 0x01A2 */
    volatile uint32_t STAT_0068; /* Status Register Offset 0x01A4 */
    volatile uint32_t INT_0068;  /* Interrupt Mask Register Offset 0x01A6 */
    volatile uint32_t REG_0069; /* Register Offset 0x01A4 - mcu_periph Register 105 */
    volatile uint32_t CTRL_0069; /* Control Register Offset 0x01A6 */
    volatile uint32_t STAT_0069; /* Status Register Offset 0x01A8 */
    volatile uint32_t INT_0069;  /* Interrupt Mask Register Offset 0x01AA */
    volatile uint32_t REG_006A; /* Register Offset 0x01A8 - mcu_periph Register 106 */
    volatile uint32_t CTRL_006A; /* Control Register Offset 0x01AA */
    volatile uint32_t STAT_006A; /* Status Register Offset 0x01AC */
    volatile uint32_t INT_006A;  /* Interrupt Mask Register Offset 0x01AE */
    volatile uint32_t REG_006B; /* Register Offset 0x01AC - mcu_periph Register 107 */
    volatile uint32_t CTRL_006B; /* Control Register Offset 0x01AE */
    volatile uint32_t STAT_006B; /* Status Register Offset 0x01B0 */
    volatile uint32_t INT_006B;  /* Interrupt Mask Register Offset 0x01B2 */
    volatile uint32_t REG_006C; /* Register Offset 0x01B0 - mcu_periph Register 108 */
    volatile uint32_t CTRL_006C; /* Control Register Offset 0x01B2 */
    volatile uint32_t STAT_006C; /* Status Register Offset 0x01B4 */
    volatile uint32_t INT_006C;  /* Interrupt Mask Register Offset 0x01B6 */
    volatile uint32_t REG_006D; /* Register Offset 0x01B4 - mcu_periph Register 109 */
    volatile uint32_t CTRL_006D; /* Control Register Offset 0x01B6 */
    volatile uint32_t STAT_006D; /* Status Register Offset 0x01B8 */
    volatile uint32_t INT_006D;  /* Interrupt Mask Register Offset 0x01BA */
    volatile uint32_t REG_006E; /* Register Offset 0x01B8 - mcu_periph Register 110 */
    volatile uint32_t CTRL_006E; /* Control Register Offset 0x01BA */
    volatile uint32_t STAT_006E; /* Status Register Offset 0x01BC */
    volatile uint32_t INT_006E;  /* Interrupt Mask Register Offset 0x01BE */
    volatile uint32_t REG_006F; /* Register Offset 0x01BC - mcu_periph Register 111 */
    volatile uint32_t CTRL_006F; /* Control Register Offset 0x01BE */
    volatile uint32_t STAT_006F; /* Status Register Offset 0x01C0 */
    volatile uint32_t INT_006F;  /* Interrupt Mask Register Offset 0x01C2 */
    volatile uint32_t REG_0070; /* Register Offset 0x01C0 - mcu_periph Register 112 */
    volatile uint32_t CTRL_0070; /* Control Register Offset 0x01C2 */
    volatile uint32_t STAT_0070; /* Status Register Offset 0x01C4 */
    volatile uint32_t INT_0070;  /* Interrupt Mask Register Offset 0x01C6 */
    volatile uint32_t REG_0071; /* Register Offset 0x01C4 - mcu_periph Register 113 */
    volatile uint32_t CTRL_0071; /* Control Register Offset 0x01C6 */
    volatile uint32_t STAT_0071; /* Status Register Offset 0x01C8 */
    volatile uint32_t INT_0071;  /* Interrupt Mask Register Offset 0x01CA */
    volatile uint32_t REG_0072; /* Register Offset 0x01C8 - mcu_periph Register 114 */
    volatile uint32_t CTRL_0072; /* Control Register Offset 0x01CA */
    volatile uint32_t STAT_0072; /* Status Register Offset 0x01CC */
    volatile uint32_t INT_0072;  /* Interrupt Mask Register Offset 0x01CE */
    volatile uint32_t REG_0073; /* Register Offset 0x01CC - mcu_periph Register 115 */
    volatile uint32_t CTRL_0073; /* Control Register Offset 0x01CE */
    volatile uint32_t STAT_0073; /* Status Register Offset 0x01D0 */
    volatile uint32_t INT_0073;  /* Interrupt Mask Register Offset 0x01D2 */
    volatile uint32_t REG_0074; /* Register Offset 0x01D0 - mcu_periph Register 116 */
    volatile uint32_t CTRL_0074; /* Control Register Offset 0x01D2 */
    volatile uint32_t STAT_0074; /* Status Register Offset 0x01D4 */
    volatile uint32_t INT_0074;  /* Interrupt Mask Register Offset 0x01D6 */
    volatile uint32_t REG_0075; /* Register Offset 0x01D4 - mcu_periph Register 117 */
    volatile uint32_t CTRL_0075; /* Control Register Offset 0x01D6 */
    volatile uint32_t STAT_0075; /* Status Register Offset 0x01D8 */
    volatile uint32_t INT_0075;  /* Interrupt Mask Register Offset 0x01DA */
    volatile uint32_t REG_0076; /* Register Offset 0x01D8 - mcu_periph Register 118 */
    volatile uint32_t CTRL_0076; /* Control Register Offset 0x01DA */
    volatile uint32_t STAT_0076; /* Status Register Offset 0x01DC */
    volatile uint32_t INT_0076;  /* Interrupt Mask Register Offset 0x01DE */
    volatile uint32_t REG_0077; /* Register Offset 0x01DC - mcu_periph Register 119 */
    volatile uint32_t CTRL_0077; /* Control Register Offset 0x01DE */
    volatile uint32_t STAT_0077; /* Status Register Offset 0x01E0 */
    volatile uint32_t INT_0077;  /* Interrupt Mask Register Offset 0x01E2 */
    volatile uint32_t REG_0078; /* Register Offset 0x01E0 - mcu_periph Register 120 */
    volatile uint32_t CTRL_0078; /* Control Register Offset 0x01E2 */
    volatile uint32_t STAT_0078; /* Status Register Offset 0x01E4 */
    volatile uint32_t INT_0078;  /* Interrupt Mask Register Offset 0x01E6 */
    volatile uint32_t REG_0079; /* Register Offset 0x01E4 - mcu_periph Register 121 */
    volatile uint32_t CTRL_0079; /* Control Register Offset 0x01E6 */
    volatile uint32_t STAT_0079; /* Status Register Offset 0x01E8 */
    volatile uint32_t INT_0079;  /* Interrupt Mask Register Offset 0x01EA */
    volatile uint32_t REG_007A; /* Register Offset 0x01E8 - mcu_periph Register 122 */
    volatile uint32_t CTRL_007A; /* Control Register Offset 0x01EA */
    volatile uint32_t STAT_007A; /* Status Register Offset 0x01EC */
    volatile uint32_t INT_007A;  /* Interrupt Mask Register Offset 0x01EE */
    volatile uint32_t REG_007B; /* Register Offset 0x01EC - mcu_periph Register 123 */
    volatile uint32_t CTRL_007B; /* Control Register Offset 0x01EE */
    volatile uint32_t STAT_007B; /* Status Register Offset 0x01F0 */
    volatile uint32_t INT_007B;  /* Interrupt Mask Register Offset 0x01F2 */
    volatile uint32_t REG_007C; /* Register Offset 0x01F0 - mcu_periph Register 124 */
    volatile uint32_t CTRL_007C; /* Control Register Offset 0x01F2 */
    volatile uint32_t STAT_007C; /* Status Register Offset 0x01F4 */
    volatile uint32_t INT_007C;  /* Interrupt Mask Register Offset 0x01F6 */
    volatile uint32_t REG_007D; /* Register Offset 0x01F4 - mcu_periph Register 125 */
    volatile uint32_t CTRL_007D; /* Control Register Offset 0x01F6 */
    volatile uint32_t STAT_007D; /* Status Register Offset 0x01F8 */
    volatile uint32_t INT_007D;  /* Interrupt Mask Register Offset 0x01FA */
    volatile uint32_t REG_007E; /* Register Offset 0x01F8 - mcu_periph Register 126 */
    volatile uint32_t CTRL_007E; /* Control Register Offset 0x01FA */
    volatile uint32_t STAT_007E; /* Status Register Offset 0x01FC */
    volatile uint32_t INT_007E;  /* Interrupt Mask Register Offset 0x01FE */
    volatile uint32_t REG_007F; /* Register Offset 0x01FC - mcu_periph Register 127 */
    volatile uint32_t CTRL_007F; /* Control Register Offset 0x01FE */
    volatile uint32_t STAT_007F; /* Status Register Offset 0x0200 */
    volatile uint32_t INT_007F;  /* Interrupt Mask Register Offset 0x0202 */
    volatile uint32_t REG_0080; /* Register Offset 0x0200 - mcu_periph Register 128 */
    volatile uint32_t CTRL_0080; /* Control Register Offset 0x0202 */
    volatile uint32_t STAT_0080; /* Status Register Offset 0x0204 */
    volatile uint32_t INT_0080;  /* Interrupt Mask Register Offset 0x0206 */
    volatile uint32_t REG_0081; /* Register Offset 0x0204 - mcu_periph Register 129 */
    volatile uint32_t CTRL_0081; /* Control Register Offset 0x0206 */
    volatile uint32_t STAT_0081; /* Status Register Offset 0x0208 */
    volatile uint32_t INT_0081;  /* Interrupt Mask Register Offset 0x020A */
    volatile uint32_t REG_0082; /* Register Offset 0x0208 - mcu_periph Register 130 */
    volatile uint32_t CTRL_0082; /* Control Register Offset 0x020A */
    volatile uint32_t STAT_0082; /* Status Register Offset 0x020C */
    volatile uint32_t INT_0082;  /* Interrupt Mask Register Offset 0x020E */
    volatile uint32_t REG_0083; /* Register Offset 0x020C - mcu_periph Register 131 */
    volatile uint32_t CTRL_0083; /* Control Register Offset 0x020E */
    volatile uint32_t STAT_0083; /* Status Register Offset 0x0210 */
    volatile uint32_t INT_0083;  /* Interrupt Mask Register Offset 0x0212 */
    volatile uint32_t REG_0084; /* Register Offset 0x0210 - mcu_periph Register 132 */
    volatile uint32_t CTRL_0084; /* Control Register Offset 0x0212 */
    volatile uint32_t STAT_0084; /* Status Register Offset 0x0214 */
    volatile uint32_t INT_0084;  /* Interrupt Mask Register Offset 0x0216 */
    volatile uint32_t REG_0085; /* Register Offset 0x0214 - mcu_periph Register 133 */
    volatile uint32_t CTRL_0085; /* Control Register Offset 0x0216 */
    volatile uint32_t STAT_0085; /* Status Register Offset 0x0218 */
    volatile uint32_t INT_0085;  /* Interrupt Mask Register Offset 0x021A */
    volatile uint32_t REG_0086; /* Register Offset 0x0218 - mcu_periph Register 134 */
    volatile uint32_t CTRL_0086; /* Control Register Offset 0x021A */
    volatile uint32_t STAT_0086; /* Status Register Offset 0x021C */
    volatile uint32_t INT_0086;  /* Interrupt Mask Register Offset 0x021E */
    volatile uint32_t REG_0087; /* Register Offset 0x021C - mcu_periph Register 135 */
    volatile uint32_t CTRL_0087; /* Control Register Offset 0x021E */
    volatile uint32_t STAT_0087; /* Status Register Offset 0x0220 */
    volatile uint32_t INT_0087;  /* Interrupt Mask Register Offset 0x0222 */
    volatile uint32_t REG_0088; /* Register Offset 0x0220 - mcu_periph Register 136 */
    volatile uint32_t CTRL_0088; /* Control Register Offset 0x0222 */
    volatile uint32_t STAT_0088; /* Status Register Offset 0x0224 */
    volatile uint32_t INT_0088;  /* Interrupt Mask Register Offset 0x0226 */
    volatile uint32_t REG_0089; /* Register Offset 0x0224 - mcu_periph Register 137 */
    volatile uint32_t CTRL_0089; /* Control Register Offset 0x0226 */
    volatile uint32_t STAT_0089; /* Status Register Offset 0x0228 */
    volatile uint32_t INT_0089;  /* Interrupt Mask Register Offset 0x022A */
    volatile uint32_t REG_008A; /* Register Offset 0x0228 - mcu_periph Register 138 */
    volatile uint32_t CTRL_008A; /* Control Register Offset 0x022A */
    volatile uint32_t STAT_008A; /* Status Register Offset 0x022C */
    volatile uint32_t INT_008A;  /* Interrupt Mask Register Offset 0x022E */
    volatile uint32_t REG_008B; /* Register Offset 0x022C - mcu_periph Register 139 */
    volatile uint32_t CTRL_008B; /* Control Register Offset 0x022E */
    volatile uint32_t STAT_008B; /* Status Register Offset 0x0230 */
    volatile uint32_t INT_008B;  /* Interrupt Mask Register Offset 0x0232 */
    volatile uint32_t REG_008C; /* Register Offset 0x0230 - mcu_periph Register 140 */
    volatile uint32_t CTRL_008C; /* Control Register Offset 0x0232 */
    volatile uint32_t STAT_008C; /* Status Register Offset 0x0234 */
    volatile uint32_t INT_008C;  /* Interrupt Mask Register Offset 0x0236 */
    volatile uint32_t REG_008D; /* Register Offset 0x0234 - mcu_periph Register 141 */
    volatile uint32_t CTRL_008D; /* Control Register Offset 0x0236 */
    volatile uint32_t STAT_008D; /* Status Register Offset 0x0238 */
    volatile uint32_t INT_008D;  /* Interrupt Mask Register Offset 0x023A */
    volatile uint32_t REG_008E; /* Register Offset 0x0238 - mcu_periph Register 142 */
    volatile uint32_t CTRL_008E; /* Control Register Offset 0x023A */
    volatile uint32_t STAT_008E; /* Status Register Offset 0x023C */
    volatile uint32_t INT_008E;  /* Interrupt Mask Register Offset 0x023E */
    volatile uint32_t REG_008F; /* Register Offset 0x023C - mcu_periph Register 143 */
    volatile uint32_t CTRL_008F; /* Control Register Offset 0x023E */
    volatile uint32_t STAT_008F; /* Status Register Offset 0x0240 */
    volatile uint32_t INT_008F;  /* Interrupt Mask Register Offset 0x0242 */
    volatile uint32_t REG_0090; /* Register Offset 0x0240 - mcu_periph Register 144 */
    volatile uint32_t CTRL_0090; /* Control Register Offset 0x0242 */
    volatile uint32_t STAT_0090; /* Status Register Offset 0x0244 */
    volatile uint32_t INT_0090;  /* Interrupt Mask Register Offset 0x0246 */
    volatile uint32_t REG_0091; /* Register Offset 0x0244 - mcu_periph Register 145 */
    volatile uint32_t CTRL_0091; /* Control Register Offset 0x0246 */
    volatile uint32_t STAT_0091; /* Status Register Offset 0x0248 */
    volatile uint32_t INT_0091;  /* Interrupt Mask Register Offset 0x024A */
    volatile uint32_t REG_0092; /* Register Offset 0x0248 - mcu_periph Register 146 */
    volatile uint32_t CTRL_0092; /* Control Register Offset 0x024A */
    volatile uint32_t STAT_0092; /* Status Register Offset 0x024C */
    volatile uint32_t INT_0092;  /* Interrupt Mask Register Offset 0x024E */
    volatile uint32_t REG_0093; /* Register Offset 0x024C - mcu_periph Register 147 */
    volatile uint32_t CTRL_0093; /* Control Register Offset 0x024E */
    volatile uint32_t STAT_0093; /* Status Register Offset 0x0250 */
    volatile uint32_t INT_0093;  /* Interrupt Mask Register Offset 0x0252 */
    volatile uint32_t REG_0094; /* Register Offset 0x0250 - mcu_periph Register 148 */
    volatile uint32_t CTRL_0094; /* Control Register Offset 0x0252 */
    volatile uint32_t STAT_0094; /* Status Register Offset 0x0254 */
    volatile uint32_t INT_0094;  /* Interrupt Mask Register Offset 0x0256 */
    volatile uint32_t REG_0095; /* Register Offset 0x0254 - mcu_periph Register 149 */
    volatile uint32_t CTRL_0095; /* Control Register Offset 0x0256 */
    volatile uint32_t STAT_0095; /* Status Register Offset 0x0258 */
    volatile uint32_t INT_0095;  /* Interrupt Mask Register Offset 0x025A */
    volatile uint32_t REG_0096; /* Register Offset 0x0258 - mcu_periph Register 150 */
    volatile uint32_t CTRL_0096; /* Control Register Offset 0x025A */
    volatile uint32_t STAT_0096; /* Status Register Offset 0x025C */
    volatile uint32_t INT_0096;  /* Interrupt Mask Register Offset 0x025E */
    volatile uint32_t REG_0097; /* Register Offset 0x025C - mcu_periph Register 151 */
    volatile uint32_t CTRL_0097; /* Control Register Offset 0x025E */
    volatile uint32_t STAT_0097; /* Status Register Offset 0x0260 */
    volatile uint32_t INT_0097;  /* Interrupt Mask Register Offset 0x0262 */
    volatile uint32_t REG_0098; /* Register Offset 0x0260 - mcu_periph Register 152 */
    volatile uint32_t CTRL_0098; /* Control Register Offset 0x0262 */
    volatile uint32_t STAT_0098; /* Status Register Offset 0x0264 */
    volatile uint32_t INT_0098;  /* Interrupt Mask Register Offset 0x0266 */
    volatile uint32_t REG_0099; /* Register Offset 0x0264 - mcu_periph Register 153 */
    volatile uint32_t CTRL_0099; /* Control Register Offset 0x0266 */
    volatile uint32_t STAT_0099; /* Status Register Offset 0x0268 */
    volatile uint32_t INT_0099;  /* Interrupt Mask Register Offset 0x026A */
    volatile uint32_t REG_009A; /* Register Offset 0x0268 - mcu_periph Register 154 */
    volatile uint32_t CTRL_009A; /* Control Register Offset 0x026A */
    volatile uint32_t STAT_009A; /* Status Register Offset 0x026C */
    volatile uint32_t INT_009A;  /* Interrupt Mask Register Offset 0x026E */
    volatile uint32_t REG_009B; /* Register Offset 0x026C - mcu_periph Register 155 */
    volatile uint32_t CTRL_009B; /* Control Register Offset 0x026E */
    volatile uint32_t STAT_009B; /* Status Register Offset 0x0270 */
    volatile uint32_t INT_009B;  /* Interrupt Mask Register Offset 0x0272 */
    volatile uint32_t REG_009C; /* Register Offset 0x0270 - mcu_periph Register 156 */
    volatile uint32_t CTRL_009C; /* Control Register Offset 0x0272 */
    volatile uint32_t STAT_009C; /* Status Register Offset 0x0274 */
    volatile uint32_t INT_009C;  /* Interrupt Mask Register Offset 0x0276 */
    volatile uint32_t REG_009D; /* Register Offset 0x0274 - mcu_periph Register 157 */
    volatile uint32_t CTRL_009D; /* Control Register Offset 0x0276 */
    volatile uint32_t STAT_009D; /* Status Register Offset 0x0278 */
    volatile uint32_t INT_009D;  /* Interrupt Mask Register Offset 0x027A */
    volatile uint32_t REG_009E; /* Register Offset 0x0278 - mcu_periph Register 158 */
    volatile uint32_t CTRL_009E; /* Control Register Offset 0x027A */
    volatile uint32_t STAT_009E; /* Status Register Offset 0x027C */
    volatile uint32_t INT_009E;  /* Interrupt Mask Register Offset 0x027E */
    volatile uint32_t REG_009F; /* Register Offset 0x027C - mcu_periph Register 159 */
    volatile uint32_t CTRL_009F; /* Control Register Offset 0x027E */
    volatile uint32_t STAT_009F; /* Status Register Offset 0x0280 */
    volatile uint32_t INT_009F;  /* Interrupt Mask Register Offset 0x0282 */
    volatile uint32_t REG_00A0; /* Register Offset 0x0280 - mcu_periph Register 160 */
    volatile uint32_t CTRL_00A0; /* Control Register Offset 0x0282 */
    volatile uint32_t STAT_00A0; /* Status Register Offset 0x0284 */
    volatile uint32_t INT_00A0;  /* Interrupt Mask Register Offset 0x0286 */
    volatile uint32_t REG_00A1; /* Register Offset 0x0284 - mcu_periph Register 161 */
    volatile uint32_t CTRL_00A1; /* Control Register Offset 0x0286 */
    volatile uint32_t STAT_00A1; /* Status Register Offset 0x0288 */
    volatile uint32_t INT_00A1;  /* Interrupt Mask Register Offset 0x028A */
    volatile uint32_t REG_00A2; /* Register Offset 0x0288 - mcu_periph Register 162 */
    volatile uint32_t CTRL_00A2; /* Control Register Offset 0x028A */
    volatile uint32_t STAT_00A2; /* Status Register Offset 0x028C */
    volatile uint32_t INT_00A2;  /* Interrupt Mask Register Offset 0x028E */
    volatile uint32_t REG_00A3; /* Register Offset 0x028C - mcu_periph Register 163 */
    volatile uint32_t CTRL_00A3; /* Control Register Offset 0x028E */
    volatile uint32_t STAT_00A3; /* Status Register Offset 0x0290 */
    volatile uint32_t INT_00A3;  /* Interrupt Mask Register Offset 0x0292 */
    volatile uint32_t REG_00A4; /* Register Offset 0x0290 - mcu_periph Register 164 */
    volatile uint32_t CTRL_00A4; /* Control Register Offset 0x0292 */
    volatile uint32_t STAT_00A4; /* Status Register Offset 0x0294 */
    volatile uint32_t INT_00A4;  /* Interrupt Mask Register Offset 0x0296 */
    volatile uint32_t REG_00A5; /* Register Offset 0x0294 - mcu_periph Register 165 */
    volatile uint32_t CTRL_00A5; /* Control Register Offset 0x0296 */
    volatile uint32_t STAT_00A5; /* Status Register Offset 0x0298 */
    volatile uint32_t INT_00A5;  /* Interrupt Mask Register Offset 0x029A */
    volatile uint32_t REG_00A6; /* Register Offset 0x0298 - mcu_periph Register 166 */
    volatile uint32_t CTRL_00A6; /* Control Register Offset 0x029A */
    volatile uint32_t STAT_00A6; /* Status Register Offset 0x029C */
    volatile uint32_t INT_00A6;  /* Interrupt Mask Register Offset 0x029E */
    volatile uint32_t REG_00A7; /* Register Offset 0x029C - mcu_periph Register 167 */
    volatile uint32_t CTRL_00A7; /* Control Register Offset 0x029E */
    volatile uint32_t STAT_00A7; /* Status Register Offset 0x02A0 */
    volatile uint32_t INT_00A7;  /* Interrupt Mask Register Offset 0x02A2 */
    volatile uint32_t REG_00A8; /* Register Offset 0x02A0 - mcu_periph Register 168 */
    volatile uint32_t CTRL_00A8; /* Control Register Offset 0x02A2 */
    volatile uint32_t STAT_00A8; /* Status Register Offset 0x02A4 */
    volatile uint32_t INT_00A8;  /* Interrupt Mask Register Offset 0x02A6 */
    volatile uint32_t REG_00A9; /* Register Offset 0x02A4 - mcu_periph Register 169 */
    volatile uint32_t CTRL_00A9; /* Control Register Offset 0x02A6 */
    volatile uint32_t STAT_00A9; /* Status Register Offset 0x02A8 */
    volatile uint32_t INT_00A9;  /* Interrupt Mask Register Offset 0x02AA */
    volatile uint32_t REG_00AA; /* Register Offset 0x02A8 - mcu_periph Register 170 */
    volatile uint32_t CTRL_00AA; /* Control Register Offset 0x02AA */
    volatile uint32_t STAT_00AA; /* Status Register Offset 0x02AC */
    volatile uint32_t INT_00AA;  /* Interrupt Mask Register Offset 0x02AE */
    volatile uint32_t REG_00AB; /* Register Offset 0x02AC - mcu_periph Register 171 */
    volatile uint32_t CTRL_00AB; /* Control Register Offset 0x02AE */
    volatile uint32_t STAT_00AB; /* Status Register Offset 0x02B0 */
    volatile uint32_t INT_00AB;  /* Interrupt Mask Register Offset 0x02B2 */
    volatile uint32_t REG_00AC; /* Register Offset 0x02B0 - mcu_periph Register 172 */
    volatile uint32_t CTRL_00AC; /* Control Register Offset 0x02B2 */
    volatile uint32_t STAT_00AC; /* Status Register Offset 0x02B4 */
    volatile uint32_t INT_00AC;  /* Interrupt Mask Register Offset 0x02B6 */
    volatile uint32_t REG_00AD; /* Register Offset 0x02B4 - mcu_periph Register 173 */
    volatile uint32_t CTRL_00AD; /* Control Register Offset 0x02B6 */
    volatile uint32_t STAT_00AD; /* Status Register Offset 0x02B8 */
    volatile uint32_t INT_00AD;  /* Interrupt Mask Register Offset 0x02BA */
    volatile uint32_t REG_00AE; /* Register Offset 0x02B8 - mcu_periph Register 174 */
    volatile uint32_t CTRL_00AE; /* Control Register Offset 0x02BA */
    volatile uint32_t STAT_00AE; /* Status Register Offset 0x02BC */
    volatile uint32_t INT_00AE;  /* Interrupt Mask Register Offset 0x02BE */
    volatile uint32_t REG_00AF; /* Register Offset 0x02BC - mcu_periph Register 175 */
    volatile uint32_t CTRL_00AF; /* Control Register Offset 0x02BE */
    volatile uint32_t STAT_00AF; /* Status Register Offset 0x02C0 */
    volatile uint32_t INT_00AF;  /* Interrupt Mask Register Offset 0x02C2 */
    volatile uint32_t REG_00B0; /* Register Offset 0x02C0 - mcu_periph Register 176 */
    volatile uint32_t CTRL_00B0; /* Control Register Offset 0x02C2 */
    volatile uint32_t STAT_00B0; /* Status Register Offset 0x02C4 */
    volatile uint32_t INT_00B0;  /* Interrupt Mask Register Offset 0x02C6 */
    volatile uint32_t REG_00B1; /* Register Offset 0x02C4 - mcu_periph Register 177 */
    volatile uint32_t CTRL_00B1; /* Control Register Offset 0x02C6 */
    volatile uint32_t STAT_00B1; /* Status Register Offset 0x02C8 */
    volatile uint32_t INT_00B1;  /* Interrupt Mask Register Offset 0x02CA */
    volatile uint32_t REG_00B2; /* Register Offset 0x02C8 - mcu_periph Register 178 */
    volatile uint32_t CTRL_00B2; /* Control Register Offset 0x02CA */
    volatile uint32_t STAT_00B2; /* Status Register Offset 0x02CC */
    volatile uint32_t INT_00B2;  /* Interrupt Mask Register Offset 0x02CE */
    volatile uint32_t REG_00B3; /* Register Offset 0x02CC - mcu_periph Register 179 */
    volatile uint32_t CTRL_00B3; /* Control Register Offset 0x02CE */
    volatile uint32_t STAT_00B3; /* Status Register Offset 0x02D0 */
    volatile uint32_t INT_00B3;  /* Interrupt Mask Register Offset 0x02D2 */
    volatile uint32_t REG_00B4; /* Register Offset 0x02D0 - mcu_periph Register 180 */
    volatile uint32_t CTRL_00B4; /* Control Register Offset 0x02D2 */
    volatile uint32_t STAT_00B4; /* Status Register Offset 0x02D4 */
    volatile uint32_t INT_00B4;  /* Interrupt Mask Register Offset 0x02D6 */
    volatile uint32_t REG_00B5; /* Register Offset 0x02D4 - mcu_periph Register 181 */
    volatile uint32_t CTRL_00B5; /* Control Register Offset 0x02D6 */
    volatile uint32_t STAT_00B5; /* Status Register Offset 0x02D8 */
    volatile uint32_t INT_00B5;  /* Interrupt Mask Register Offset 0x02DA */
    volatile uint32_t REG_00B6; /* Register Offset 0x02D8 - mcu_periph Register 182 */
    volatile uint32_t CTRL_00B6; /* Control Register Offset 0x02DA */
    volatile uint32_t STAT_00B6; /* Status Register Offset 0x02DC */
    volatile uint32_t INT_00B6;  /* Interrupt Mask Register Offset 0x02DE */
    volatile uint32_t REG_00B7; /* Register Offset 0x02DC - mcu_periph Register 183 */
    volatile uint32_t CTRL_00B7; /* Control Register Offset 0x02DE */
    volatile uint32_t STAT_00B7; /* Status Register Offset 0x02E0 */
    volatile uint32_t INT_00B7;  /* Interrupt Mask Register Offset 0x02E2 */
    volatile uint32_t REG_00B8; /* Register Offset 0x02E0 - mcu_periph Register 184 */
    volatile uint32_t CTRL_00B8; /* Control Register Offset 0x02E2 */
    volatile uint32_t STAT_00B8; /* Status Register Offset 0x02E4 */
    volatile uint32_t INT_00B8;  /* Interrupt Mask Register Offset 0x02E6 */
    volatile uint32_t REG_00B9; /* Register Offset 0x02E4 - mcu_periph Register 185 */
    volatile uint32_t CTRL_00B9; /* Control Register Offset 0x02E6 */
    volatile uint32_t STAT_00B9; /* Status Register Offset 0x02E8 */
    volatile uint32_t INT_00B9;  /* Interrupt Mask Register Offset 0x02EA */
    volatile uint32_t REG_00BA; /* Register Offset 0x02E8 - mcu_periph Register 186 */
    volatile uint32_t CTRL_00BA; /* Control Register Offset 0x02EA */
    volatile uint32_t STAT_00BA; /* Status Register Offset 0x02EC */
    volatile uint32_t INT_00BA;  /* Interrupt Mask Register Offset 0x02EE */
    volatile uint32_t REG_00BB; /* Register Offset 0x02EC - mcu_periph Register 187 */
    volatile uint32_t CTRL_00BB; /* Control Register Offset 0x02EE */
    volatile uint32_t STAT_00BB; /* Status Register Offset 0x02F0 */
    volatile uint32_t INT_00BB;  /* Interrupt Mask Register Offset 0x02F2 */
    volatile uint32_t REG_00BC; /* Register Offset 0x02F0 - mcu_periph Register 188 */
    volatile uint32_t CTRL_00BC; /* Control Register Offset 0x02F2 */
    volatile uint32_t STAT_00BC; /* Status Register Offset 0x02F4 */
    volatile uint32_t INT_00BC;  /* Interrupt Mask Register Offset 0x02F6 */
    volatile uint32_t REG_00BD; /* Register Offset 0x02F4 - mcu_periph Register 189 */
    volatile uint32_t CTRL_00BD; /* Control Register Offset 0x02F6 */
    volatile uint32_t STAT_00BD; /* Status Register Offset 0x02F8 */
    volatile uint32_t INT_00BD;  /* Interrupt Mask Register Offset 0x02FA */
    volatile uint32_t REG_00BE; /* Register Offset 0x02F8 - mcu_periph Register 190 */
    volatile uint32_t CTRL_00BE; /* Control Register Offset 0x02FA */
    volatile uint32_t STAT_00BE; /* Status Register Offset 0x02FC */
    volatile uint32_t INT_00BE;  /* Interrupt Mask Register Offset 0x02FE */
    volatile uint32_t REG_00BF; /* Register Offset 0x02FC - mcu_periph Register 191 */
    volatile uint32_t CTRL_00BF; /* Control Register Offset 0x02FE */
    volatile uint32_t STAT_00BF; /* Status Register Offset 0x0300 */
    volatile uint32_t INT_00BF;  /* Interrupt Mask Register Offset 0x0302 */
    volatile uint32_t REG_00C0; /* Register Offset 0x0300 - mcu_periph Register 192 */
    volatile uint32_t CTRL_00C0; /* Control Register Offset 0x0302 */
    volatile uint32_t STAT_00C0; /* Status Register Offset 0x0304 */
    volatile uint32_t INT_00C0;  /* Interrupt Mask Register Offset 0x0306 */
    volatile uint32_t REG_00C1; /* Register Offset 0x0304 - mcu_periph Register 193 */
    volatile uint32_t CTRL_00C1; /* Control Register Offset 0x0306 */
    volatile uint32_t STAT_00C1; /* Status Register Offset 0x0308 */
    volatile uint32_t INT_00C1;  /* Interrupt Mask Register Offset 0x030A */
    volatile uint32_t REG_00C2; /* Register Offset 0x0308 - mcu_periph Register 194 */
    volatile uint32_t CTRL_00C2; /* Control Register Offset 0x030A */
    volatile uint32_t STAT_00C2; /* Status Register Offset 0x030C */
    volatile uint32_t INT_00C2;  /* Interrupt Mask Register Offset 0x030E */
    volatile uint32_t REG_00C3; /* Register Offset 0x030C - mcu_periph Register 195 */
    volatile uint32_t CTRL_00C3; /* Control Register Offset 0x030E */
    volatile uint32_t STAT_00C3; /* Status Register Offset 0x0310 */
    volatile uint32_t INT_00C3;  /* Interrupt Mask Register Offset 0x0312 */
    volatile uint32_t REG_00C4; /* Register Offset 0x0310 - mcu_periph Register 196 */
    volatile uint32_t CTRL_00C4; /* Control Register Offset 0x0312 */
    volatile uint32_t STAT_00C4; /* Status Register Offset 0x0314 */
    volatile uint32_t INT_00C4;  /* Interrupt Mask Register Offset 0x0316 */
    volatile uint32_t REG_00C5; /* Register Offset 0x0314 - mcu_periph Register 197 */
    volatile uint32_t CTRL_00C5; /* Control Register Offset 0x0316 */
    volatile uint32_t STAT_00C5; /* Status Register Offset 0x0318 */
    volatile uint32_t INT_00C5;  /* Interrupt Mask Register Offset 0x031A */
    volatile uint32_t REG_00C6; /* Register Offset 0x0318 - mcu_periph Register 198 */
    volatile uint32_t CTRL_00C6; /* Control Register Offset 0x031A */
    volatile uint32_t STAT_00C6; /* Status Register Offset 0x031C */
    volatile uint32_t INT_00C6;  /* Interrupt Mask Register Offset 0x031E */
    volatile uint32_t REG_00C7; /* Register Offset 0x031C - mcu_periph Register 199 */
    volatile uint32_t CTRL_00C7; /* Control Register Offset 0x031E */
    volatile uint32_t STAT_00C7; /* Status Register Offset 0x0320 */
    volatile uint32_t INT_00C7;  /* Interrupt Mask Register Offset 0x0322 */
    volatile uint32_t REG_00C8; /* Register Offset 0x0320 - mcu_periph Register 200 */
    volatile uint32_t CTRL_00C8; /* Control Register Offset 0x0322 */
    volatile uint32_t STAT_00C8; /* Status Register Offset 0x0324 */
    volatile uint32_t INT_00C8;  /* Interrupt Mask Register Offset 0x0326 */
    volatile uint32_t REG_00C9; /* Register Offset 0x0324 - mcu_periph Register 201 */
    volatile uint32_t CTRL_00C9; /* Control Register Offset 0x0326 */
    volatile uint32_t STAT_00C9; /* Status Register Offset 0x0328 */
    volatile uint32_t INT_00C9;  /* Interrupt Mask Register Offset 0x032A */
    volatile uint32_t REG_00CA; /* Register Offset 0x0328 - mcu_periph Register 202 */
    volatile uint32_t CTRL_00CA; /* Control Register Offset 0x032A */
    volatile uint32_t STAT_00CA; /* Status Register Offset 0x032C */
    volatile uint32_t INT_00CA;  /* Interrupt Mask Register Offset 0x032E */
    volatile uint32_t REG_00CB; /* Register Offset 0x032C - mcu_periph Register 203 */
    volatile uint32_t CTRL_00CB; /* Control Register Offset 0x032E */
    volatile uint32_t STAT_00CB; /* Status Register Offset 0x0330 */
    volatile uint32_t INT_00CB;  /* Interrupt Mask Register Offset 0x0332 */
    volatile uint32_t REG_00CC; /* Register Offset 0x0330 - mcu_periph Register 204 */
    volatile uint32_t CTRL_00CC; /* Control Register Offset 0x0332 */
    volatile uint32_t STAT_00CC; /* Status Register Offset 0x0334 */
    volatile uint32_t INT_00CC;  /* Interrupt Mask Register Offset 0x0336 */
    volatile uint32_t REG_00CD; /* Register Offset 0x0334 - mcu_periph Register 205 */
    volatile uint32_t CTRL_00CD; /* Control Register Offset 0x0336 */
    volatile uint32_t STAT_00CD; /* Status Register Offset 0x0338 */
    volatile uint32_t INT_00CD;  /* Interrupt Mask Register Offset 0x033A */
    volatile uint32_t REG_00CE; /* Register Offset 0x0338 - mcu_periph Register 206 */
    volatile uint32_t CTRL_00CE; /* Control Register Offset 0x033A */
    volatile uint32_t STAT_00CE; /* Status Register Offset 0x033C */
    volatile uint32_t INT_00CE;  /* Interrupt Mask Register Offset 0x033E */
    volatile uint32_t REG_00CF; /* Register Offset 0x033C - mcu_periph Register 207 */
    volatile uint32_t CTRL_00CF; /* Control Register Offset 0x033E */
    volatile uint32_t STAT_00CF; /* Status Register Offset 0x0340 */
    volatile uint32_t INT_00CF;  /* Interrupt Mask Register Offset 0x0342 */
    volatile uint32_t REG_00D0; /* Register Offset 0x0340 - mcu_periph Register 208 */
    volatile uint32_t CTRL_00D0; /* Control Register Offset 0x0342 */
    volatile uint32_t STAT_00D0; /* Status Register Offset 0x0344 */
    volatile uint32_t INT_00D0;  /* Interrupt Mask Register Offset 0x0346 */
    volatile uint32_t REG_00D1; /* Register Offset 0x0344 - mcu_periph Register 209 */
    volatile uint32_t CTRL_00D1; /* Control Register Offset 0x0346 */
    volatile uint32_t STAT_00D1; /* Status Register Offset 0x0348 */
    volatile uint32_t INT_00D1;  /* Interrupt Mask Register Offset 0x034A */
    volatile uint32_t REG_00D2; /* Register Offset 0x0348 - mcu_periph Register 210 */
    volatile uint32_t CTRL_00D2; /* Control Register Offset 0x034A */
    volatile uint32_t STAT_00D2; /* Status Register Offset 0x034C */
    volatile uint32_t INT_00D2;  /* Interrupt Mask Register Offset 0x034E */
    volatile uint32_t REG_00D3; /* Register Offset 0x034C - mcu_periph Register 211 */
    volatile uint32_t CTRL_00D3; /* Control Register Offset 0x034E */
    volatile uint32_t STAT_00D3; /* Status Register Offset 0x0350 */
    volatile uint32_t INT_00D3;  /* Interrupt Mask Register Offset 0x0352 */
    volatile uint32_t REG_00D4; /* Register Offset 0x0350 - mcu_periph Register 212 */
    volatile uint32_t CTRL_00D4; /* Control Register Offset 0x0352 */
    volatile uint32_t STAT_00D4; /* Status Register Offset 0x0354 */
    volatile uint32_t INT_00D4;  /* Interrupt Mask Register Offset 0x0356 */
    volatile uint32_t REG_00D5; /* Register Offset 0x0354 - mcu_periph Register 213 */
    volatile uint32_t CTRL_00D5; /* Control Register Offset 0x0356 */
    volatile uint32_t STAT_00D5; /* Status Register Offset 0x0358 */
    volatile uint32_t INT_00D5;  /* Interrupt Mask Register Offset 0x035A */
    volatile uint32_t REG_00D6; /* Register Offset 0x0358 - mcu_periph Register 214 */
    volatile uint32_t CTRL_00D6; /* Control Register Offset 0x035A */
    volatile uint32_t STAT_00D6; /* Status Register Offset 0x035C */
    volatile uint32_t INT_00D6;  /* Interrupt Mask Register Offset 0x035E */
    volatile uint32_t REG_00D7; /* Register Offset 0x035C - mcu_periph Register 215 */
    volatile uint32_t CTRL_00D7; /* Control Register Offset 0x035E */
    volatile uint32_t STAT_00D7; /* Status Register Offset 0x0360 */
    volatile uint32_t INT_00D7;  /* Interrupt Mask Register Offset 0x0362 */
    volatile uint32_t REG_00D8; /* Register Offset 0x0360 - mcu_periph Register 216 */
    volatile uint32_t CTRL_00D8; /* Control Register Offset 0x0362 */
    volatile uint32_t STAT_00D8; /* Status Register Offset 0x0364 */
    volatile uint32_t INT_00D8;  /* Interrupt Mask Register Offset 0x0366 */
    volatile uint32_t REG_00D9; /* Register Offset 0x0364 - mcu_periph Register 217 */
    volatile uint32_t CTRL_00D9; /* Control Register Offset 0x0366 */
    volatile uint32_t STAT_00D9; /* Status Register Offset 0x0368 */
    volatile uint32_t INT_00D9;  /* Interrupt Mask Register Offset 0x036A */
    volatile uint32_t REG_00DA; /* Register Offset 0x0368 - mcu_periph Register 218 */
    volatile uint32_t CTRL_00DA; /* Control Register Offset 0x036A */
    volatile uint32_t STAT_00DA; /* Status Register Offset 0x036C */
    volatile uint32_t INT_00DA;  /* Interrupt Mask Register Offset 0x036E */
    volatile uint32_t REG_00DB; /* Register Offset 0x036C - mcu_periph Register 219 */
    volatile uint32_t CTRL_00DB; /* Control Register Offset 0x036E */
    volatile uint32_t STAT_00DB; /* Status Register Offset 0x0370 */
    volatile uint32_t INT_00DB;  /* Interrupt Mask Register Offset 0x0372 */
    volatile uint32_t REG_00DC; /* Register Offset 0x0370 - mcu_periph Register 220 */
    volatile uint32_t CTRL_00DC; /* Control Register Offset 0x0372 */
    volatile uint32_t STAT_00DC; /* Status Register Offset 0x0374 */
    volatile uint32_t INT_00DC;  /* Interrupt Mask Register Offset 0x0376 */
    volatile uint32_t REG_00DD; /* Register Offset 0x0374 - mcu_periph Register 221 */
    volatile uint32_t CTRL_00DD; /* Control Register Offset 0x0376 */
    volatile uint32_t STAT_00DD; /* Status Register Offset 0x0378 */
    volatile uint32_t INT_00DD;  /* Interrupt Mask Register Offset 0x037A */
    volatile uint32_t REG_00DE; /* Register Offset 0x0378 - mcu_periph Register 222 */
    volatile uint32_t CTRL_00DE; /* Control Register Offset 0x037A */
    volatile uint32_t STAT_00DE; /* Status Register Offset 0x037C */
    volatile uint32_t INT_00DE;  /* Interrupt Mask Register Offset 0x037E */
    volatile uint32_t REG_00DF; /* Register Offset 0x037C - mcu_periph Register 223 */
    volatile uint32_t CTRL_00DF; /* Control Register Offset 0x037E */
    volatile uint32_t STAT_00DF; /* Status Register Offset 0x0380 */
    volatile uint32_t INT_00DF;  /* Interrupt Mask Register Offset 0x0382 */
    volatile uint32_t REG_00E0; /* Register Offset 0x0380 - mcu_periph Register 224 */
    volatile uint32_t CTRL_00E0; /* Control Register Offset 0x0382 */
    volatile uint32_t STAT_00E0; /* Status Register Offset 0x0384 */
    volatile uint32_t INT_00E0;  /* Interrupt Mask Register Offset 0x0386 */
    volatile uint32_t REG_00E1; /* Register Offset 0x0384 - mcu_periph Register 225 */
    volatile uint32_t CTRL_00E1; /* Control Register Offset 0x0386 */
    volatile uint32_t STAT_00E1; /* Status Register Offset 0x0388 */
    volatile uint32_t INT_00E1;  /* Interrupt Mask Register Offset 0x038A */
    volatile uint32_t REG_00E2; /* Register Offset 0x0388 - mcu_periph Register 226 */
    volatile uint32_t CTRL_00E2; /* Control Register Offset 0x038A */
    volatile uint32_t STAT_00E2; /* Status Register Offset 0x038C */
    volatile uint32_t INT_00E2;  /* Interrupt Mask Register Offset 0x038E */
    volatile uint32_t REG_00E3; /* Register Offset 0x038C - mcu_periph Register 227 */
    volatile uint32_t CTRL_00E3; /* Control Register Offset 0x038E */
    volatile uint32_t STAT_00E3; /* Status Register Offset 0x0390 */
    volatile uint32_t INT_00E3;  /* Interrupt Mask Register Offset 0x0392 */
    volatile uint32_t REG_00E4; /* Register Offset 0x0390 - mcu_periph Register 228 */
    volatile uint32_t CTRL_00E4; /* Control Register Offset 0x0392 */
    volatile uint32_t STAT_00E4; /* Status Register Offset 0x0394 */
    volatile uint32_t INT_00E4;  /* Interrupt Mask Register Offset 0x0396 */
    volatile uint32_t REG_00E5; /* Register Offset 0x0394 - mcu_periph Register 229 */
    volatile uint32_t CTRL_00E5; /* Control Register Offset 0x0396 */
    volatile uint32_t STAT_00E5; /* Status Register Offset 0x0398 */
    volatile uint32_t INT_00E5;  /* Interrupt Mask Register Offset 0x039A */
    volatile uint32_t REG_00E6; /* Register Offset 0x0398 - mcu_periph Register 230 */
    volatile uint32_t CTRL_00E6; /* Control Register Offset 0x039A */
    volatile uint32_t STAT_00E6; /* Status Register Offset 0x039C */
    volatile uint32_t INT_00E6;  /* Interrupt Mask Register Offset 0x039E */
    volatile uint32_t REG_00E7; /* Register Offset 0x039C - mcu_periph Register 231 */
    volatile uint32_t CTRL_00E7; /* Control Register Offset 0x039E */
    volatile uint32_t STAT_00E7; /* Status Register Offset 0x03A0 */
    volatile uint32_t INT_00E7;  /* Interrupt Mask Register Offset 0x03A2 */
    volatile uint32_t REG_00E8; /* Register Offset 0x03A0 - mcu_periph Register 232 */
    volatile uint32_t CTRL_00E8; /* Control Register Offset 0x03A2 */
    volatile uint32_t STAT_00E8; /* Status Register Offset 0x03A4 */
    volatile uint32_t INT_00E8;  /* Interrupt Mask Register Offset 0x03A6 */
    volatile uint32_t REG_00E9; /* Register Offset 0x03A4 - mcu_periph Register 233 */
    volatile uint32_t CTRL_00E9; /* Control Register Offset 0x03A6 */
    volatile uint32_t STAT_00E9; /* Status Register Offset 0x03A8 */
    volatile uint32_t INT_00E9;  /* Interrupt Mask Register Offset 0x03AA */
    volatile uint32_t REG_00EA; /* Register Offset 0x03A8 - mcu_periph Register 234 */
    volatile uint32_t CTRL_00EA; /* Control Register Offset 0x03AA */
    volatile uint32_t STAT_00EA; /* Status Register Offset 0x03AC */
    volatile uint32_t INT_00EA;  /* Interrupt Mask Register Offset 0x03AE */
    volatile uint32_t REG_00EB; /* Register Offset 0x03AC - mcu_periph Register 235 */
    volatile uint32_t CTRL_00EB; /* Control Register Offset 0x03AE */
    volatile uint32_t STAT_00EB; /* Status Register Offset 0x03B0 */
    volatile uint32_t INT_00EB;  /* Interrupt Mask Register Offset 0x03B2 */
    volatile uint32_t REG_00EC; /* Register Offset 0x03B0 - mcu_periph Register 236 */
    volatile uint32_t CTRL_00EC; /* Control Register Offset 0x03B2 */
    volatile uint32_t STAT_00EC; /* Status Register Offset 0x03B4 */
    volatile uint32_t INT_00EC;  /* Interrupt Mask Register Offset 0x03B6 */
    volatile uint32_t REG_00ED; /* Register Offset 0x03B4 - mcu_periph Register 237 */
    volatile uint32_t CTRL_00ED; /* Control Register Offset 0x03B6 */
    volatile uint32_t STAT_00ED; /* Status Register Offset 0x03B8 */
    volatile uint32_t INT_00ED;  /* Interrupt Mask Register Offset 0x03BA */
    volatile uint32_t REG_00EE; /* Register Offset 0x03B8 - mcu_periph Register 238 */
    volatile uint32_t CTRL_00EE; /* Control Register Offset 0x03BA */
    volatile uint32_t STAT_00EE; /* Status Register Offset 0x03BC */
    volatile uint32_t INT_00EE;  /* Interrupt Mask Register Offset 0x03BE */
    volatile uint32_t REG_00EF; /* Register Offset 0x03BC - mcu_periph Register 239 */
    volatile uint32_t CTRL_00EF; /* Control Register Offset 0x03BE */
    volatile uint32_t STAT_00EF; /* Status Register Offset 0x03C0 */
    volatile uint32_t INT_00EF;  /* Interrupt Mask Register Offset 0x03C2 */
    volatile uint32_t REG_00F0; /* Register Offset 0x03C0 - mcu_periph Register 240 */
    volatile uint32_t CTRL_00F0; /* Control Register Offset 0x03C2 */
    volatile uint32_t STAT_00F0; /* Status Register Offset 0x03C4 */
    volatile uint32_t INT_00F0;  /* Interrupt Mask Register Offset 0x03C6 */
    volatile uint32_t REG_00F1; /* Register Offset 0x03C4 - mcu_periph Register 241 */
    volatile uint32_t CTRL_00F1; /* Control Register Offset 0x03C6 */
    volatile uint32_t STAT_00F1; /* Status Register Offset 0x03C8 */
    volatile uint32_t INT_00F1;  /* Interrupt Mask Register Offset 0x03CA */
    volatile uint32_t REG_00F2; /* Register Offset 0x03C8 - mcu_periph Register 242 */
    volatile uint32_t CTRL_00F2; /* Control Register Offset 0x03CA */
    volatile uint32_t STAT_00F2; /* Status Register Offset 0x03CC */
    volatile uint32_t INT_00F2;  /* Interrupt Mask Register Offset 0x03CE */
    volatile uint32_t REG_00F3; /* Register Offset 0x03CC - mcu_periph Register 243 */
    volatile uint32_t CTRL_00F3; /* Control Register Offset 0x03CE */
    volatile uint32_t STAT_00F3; /* Status Register Offset 0x03D0 */
    volatile uint32_t INT_00F3;  /* Interrupt Mask Register Offset 0x03D2 */
    volatile uint32_t REG_00F4; /* Register Offset 0x03D0 - mcu_periph Register 244 */
    volatile uint32_t CTRL_00F4; /* Control Register Offset 0x03D2 */
    volatile uint32_t STAT_00F4; /* Status Register Offset 0x03D4 */
    volatile uint32_t INT_00F4;  /* Interrupt Mask Register Offset 0x03D6 */
    volatile uint32_t REG_00F5; /* Register Offset 0x03D4 - mcu_periph Register 245 */
    volatile uint32_t CTRL_00F5; /* Control Register Offset 0x03D6 */
    volatile uint32_t STAT_00F5; /* Status Register Offset 0x03D8 */
    volatile uint32_t INT_00F5;  /* Interrupt Mask Register Offset 0x03DA */
    volatile uint32_t REG_00F6; /* Register Offset 0x03D8 - mcu_periph Register 246 */
    volatile uint32_t CTRL_00F6; /* Control Register Offset 0x03DA */
    volatile uint32_t STAT_00F6; /* Status Register Offset 0x03DC */
    volatile uint32_t INT_00F6;  /* Interrupt Mask Register Offset 0x03DE */
    volatile uint32_t REG_00F7; /* Register Offset 0x03DC - mcu_periph Register 247 */
    volatile uint32_t CTRL_00F7; /* Control Register Offset 0x03DE */
    volatile uint32_t STAT_00F7; /* Status Register Offset 0x03E0 */
    volatile uint32_t INT_00F7;  /* Interrupt Mask Register Offset 0x03E2 */
    volatile uint32_t REG_00F8; /* Register Offset 0x03E0 - mcu_periph Register 248 */
    volatile uint32_t CTRL_00F8; /* Control Register Offset 0x03E2 */
    volatile uint32_t STAT_00F8; /* Status Register Offset 0x03E4 */
    volatile uint32_t INT_00F8;  /* Interrupt Mask Register Offset 0x03E6 */
    volatile uint32_t REG_00F9; /* Register Offset 0x03E4 - mcu_periph Register 249 */
    volatile uint32_t CTRL_00F9; /* Control Register Offset 0x03E6 */
    volatile uint32_t STAT_00F9; /* Status Register Offset 0x03E8 */
    volatile uint32_t INT_00F9;  /* Interrupt Mask Register Offset 0x03EA */
    volatile uint32_t REG_00FA; /* Register Offset 0x03E8 - mcu_periph Register 250 */
    volatile uint32_t CTRL_00FA; /* Control Register Offset 0x03EA */
    volatile uint32_t STAT_00FA; /* Status Register Offset 0x03EC */
    volatile uint32_t INT_00FA;  /* Interrupt Mask Register Offset 0x03EE */
    volatile uint32_t REG_00FB; /* Register Offset 0x03EC - mcu_periph Register 251 */
    volatile uint32_t CTRL_00FB; /* Control Register Offset 0x03EE */
    volatile uint32_t STAT_00FB; /* Status Register Offset 0x03F0 */
    volatile uint32_t INT_00FB;  /* Interrupt Mask Register Offset 0x03F2 */
    volatile uint32_t REG_00FC; /* Register Offset 0x03F0 - mcu_periph Register 252 */
    volatile uint32_t CTRL_00FC; /* Control Register Offset 0x03F2 */
    volatile uint32_t STAT_00FC; /* Status Register Offset 0x03F4 */
    volatile uint32_t INT_00FC;  /* Interrupt Mask Register Offset 0x03F6 */
    volatile uint32_t REG_00FD; /* Register Offset 0x03F4 - mcu_periph Register 253 */
    volatile uint32_t CTRL_00FD; /* Control Register Offset 0x03F6 */
    volatile uint32_t STAT_00FD; /* Status Register Offset 0x03F8 */
    volatile uint32_t INT_00FD;  /* Interrupt Mask Register Offset 0x03FA */
    volatile uint32_t REG_00FE; /* Register Offset 0x03F8 - mcu_periph Register 254 */
    volatile uint32_t CTRL_00FE; /* Control Register Offset 0x03FA */
    volatile uint32_t STAT_00FE; /* Status Register Offset 0x03FC */
    volatile uint32_t INT_00FE;  /* Interrupt Mask Register Offset 0x03FE */
    volatile uint32_t REG_00FF; /* Register Offset 0x03FC - mcu_periph Register 255 */
    volatile uint32_t CTRL_00FF; /* Control Register Offset 0x03FE */
    volatile uint32_t STAT_00FF; /* Status Register Offset 0x0400 */
    volatile uint32_t INT_00FF;  /* Interrupt Mask Register Offset 0x0402 */
    volatile uint32_t REG_0100; /* Register Offset 0x0400 - mcu_periph Register 256 */
    volatile uint32_t CTRL_0100; /* Control Register Offset 0x0402 */
    volatile uint32_t STAT_0100; /* Status Register Offset 0x0404 */
    volatile uint32_t INT_0100;  /* Interrupt Mask Register Offset 0x0406 */
    volatile uint32_t REG_0101; /* Register Offset 0x0404 - mcu_periph Register 257 */
    volatile uint32_t CTRL_0101; /* Control Register Offset 0x0406 */
    volatile uint32_t STAT_0101; /* Status Register Offset 0x0408 */
    volatile uint32_t INT_0101;  /* Interrupt Mask Register Offset 0x040A */
    volatile uint32_t REG_0102; /* Register Offset 0x0408 - mcu_periph Register 258 */
    volatile uint32_t CTRL_0102; /* Control Register Offset 0x040A */
    volatile uint32_t STAT_0102; /* Status Register Offset 0x040C */
    volatile uint32_t INT_0102;  /* Interrupt Mask Register Offset 0x040E */
    volatile uint32_t REG_0103; /* Register Offset 0x040C - mcu_periph Register 259 */
    volatile uint32_t CTRL_0103; /* Control Register Offset 0x040E */
    volatile uint32_t STAT_0103; /* Status Register Offset 0x0410 */
    volatile uint32_t INT_0103;  /* Interrupt Mask Register Offset 0x0412 */
    volatile uint32_t REG_0104; /* Register Offset 0x0410 - mcu_periph Register 260 */
    volatile uint32_t CTRL_0104; /* Control Register Offset 0x0412 */
    volatile uint32_t STAT_0104; /* Status Register Offset 0x0414 */
    volatile uint32_t INT_0104;  /* Interrupt Mask Register Offset 0x0416 */
    volatile uint32_t REG_0105; /* Register Offset 0x0414 - mcu_periph Register 261 */
    volatile uint32_t CTRL_0105; /* Control Register Offset 0x0416 */
    volatile uint32_t STAT_0105; /* Status Register Offset 0x0418 */
    volatile uint32_t INT_0105;  /* Interrupt Mask Register Offset 0x041A */
    volatile uint32_t REG_0106; /* Register Offset 0x0418 - mcu_periph Register 262 */
    volatile uint32_t CTRL_0106; /* Control Register Offset 0x041A */
    volatile uint32_t STAT_0106; /* Status Register Offset 0x041C */
    volatile uint32_t INT_0106;  /* Interrupt Mask Register Offset 0x041E */
    volatile uint32_t REG_0107; /* Register Offset 0x041C - mcu_periph Register 263 */
    volatile uint32_t CTRL_0107; /* Control Register Offset 0x041E */
    volatile uint32_t STAT_0107; /* Status Register Offset 0x0420 */
    volatile uint32_t INT_0107;  /* Interrupt Mask Register Offset 0x0422 */
    volatile uint32_t REG_0108; /* Register Offset 0x0420 - mcu_periph Register 264 */
    volatile uint32_t CTRL_0108; /* Control Register Offset 0x0422 */
    volatile uint32_t STAT_0108; /* Status Register Offset 0x0424 */
    volatile uint32_t INT_0108;  /* Interrupt Mask Register Offset 0x0426 */
    volatile uint32_t REG_0109; /* Register Offset 0x0424 - mcu_periph Register 265 */
    volatile uint32_t CTRL_0109; /* Control Register Offset 0x0426 */
    volatile uint32_t STAT_0109; /* Status Register Offset 0x0428 */
    volatile uint32_t INT_0109;  /* Interrupt Mask Register Offset 0x042A */
    volatile uint32_t REG_010A; /* Register Offset 0x0428 - mcu_periph Register 266 */
    volatile uint32_t CTRL_010A; /* Control Register Offset 0x042A */
    volatile uint32_t STAT_010A; /* Status Register Offset 0x042C */
    volatile uint32_t INT_010A;  /* Interrupt Mask Register Offset 0x042E */
    volatile uint32_t REG_010B; /* Register Offset 0x042C - mcu_periph Register 267 */
    volatile uint32_t CTRL_010B; /* Control Register Offset 0x042E */
    volatile uint32_t STAT_010B; /* Status Register Offset 0x0430 */
    volatile uint32_t INT_010B;  /* Interrupt Mask Register Offset 0x0432 */
    volatile uint32_t REG_010C; /* Register Offset 0x0430 - mcu_periph Register 268 */
    volatile uint32_t CTRL_010C; /* Control Register Offset 0x0432 */
    volatile uint32_t STAT_010C; /* Status Register Offset 0x0434 */
    volatile uint32_t INT_010C;  /* Interrupt Mask Register Offset 0x0436 */
    volatile uint32_t REG_010D; /* Register Offset 0x0434 - mcu_periph Register 269 */
    volatile uint32_t CTRL_010D; /* Control Register Offset 0x0436 */
    volatile uint32_t STAT_010D; /* Status Register Offset 0x0438 */
    volatile uint32_t INT_010D;  /* Interrupt Mask Register Offset 0x043A */
    volatile uint32_t REG_010E; /* Register Offset 0x0438 - mcu_periph Register 270 */
    volatile uint32_t CTRL_010E; /* Control Register Offset 0x043A */
    volatile uint32_t STAT_010E; /* Status Register Offset 0x043C */
    volatile uint32_t INT_010E;  /* Interrupt Mask Register Offset 0x043E */
    volatile uint32_t REG_010F; /* Register Offset 0x043C - mcu_periph Register 271 */
    volatile uint32_t CTRL_010F; /* Control Register Offset 0x043E */
    volatile uint32_t STAT_010F; /* Status Register Offset 0x0440 */
    volatile uint32_t INT_010F;  /* Interrupt Mask Register Offset 0x0442 */
    volatile uint32_t REG_0110; /* Register Offset 0x0440 - mcu_periph Register 272 */
    volatile uint32_t CTRL_0110; /* Control Register Offset 0x0442 */
    volatile uint32_t STAT_0110; /* Status Register Offset 0x0444 */
    volatile uint32_t INT_0110;  /* Interrupt Mask Register Offset 0x0446 */
    volatile uint32_t REG_0111; /* Register Offset 0x0444 - mcu_periph Register 273 */
    volatile uint32_t CTRL_0111; /* Control Register Offset 0x0446 */
    volatile uint32_t STAT_0111; /* Status Register Offset 0x0448 */
    volatile uint32_t INT_0111;  /* Interrupt Mask Register Offset 0x044A */
    volatile uint32_t REG_0112; /* Register Offset 0x0448 - mcu_periph Register 274 */
    volatile uint32_t CTRL_0112; /* Control Register Offset 0x044A */
    volatile uint32_t STAT_0112; /* Status Register Offset 0x044C */
    volatile uint32_t INT_0112;  /* Interrupt Mask Register Offset 0x044E */
    volatile uint32_t REG_0113; /* Register Offset 0x044C - mcu_periph Register 275 */
    volatile uint32_t CTRL_0113; /* Control Register Offset 0x044E */
    volatile uint32_t STAT_0113; /* Status Register Offset 0x0450 */
    volatile uint32_t INT_0113;  /* Interrupt Mask Register Offset 0x0452 */
    volatile uint32_t REG_0114; /* Register Offset 0x0450 - mcu_periph Register 276 */
    volatile uint32_t CTRL_0114; /* Control Register Offset 0x0452 */
    volatile uint32_t STAT_0114; /* Status Register Offset 0x0454 */
    volatile uint32_t INT_0114;  /* Interrupt Mask Register Offset 0x0456 */
    volatile uint32_t REG_0115; /* Register Offset 0x0454 - mcu_periph Register 277 */
    volatile uint32_t CTRL_0115; /* Control Register Offset 0x0456 */
    volatile uint32_t STAT_0115; /* Status Register Offset 0x0458 */
    volatile uint32_t INT_0115;  /* Interrupt Mask Register Offset 0x045A */
    volatile uint32_t REG_0116; /* Register Offset 0x0458 - mcu_periph Register 278 */
    volatile uint32_t CTRL_0116; /* Control Register Offset 0x045A */
    volatile uint32_t STAT_0116; /* Status Register Offset 0x045C */
    volatile uint32_t INT_0116;  /* Interrupt Mask Register Offset 0x045E */
    volatile uint32_t REG_0117; /* Register Offset 0x045C - mcu_periph Register 279 */
    volatile uint32_t CTRL_0117; /* Control Register Offset 0x045E */
    volatile uint32_t STAT_0117; /* Status Register Offset 0x0460 */
    volatile uint32_t INT_0117;  /* Interrupt Mask Register Offset 0x0462 */
    volatile uint32_t REG_0118; /* Register Offset 0x0460 - mcu_periph Register 280 */
    volatile uint32_t CTRL_0118; /* Control Register Offset 0x0462 */
    volatile uint32_t STAT_0118; /* Status Register Offset 0x0464 */
    volatile uint32_t INT_0118;  /* Interrupt Mask Register Offset 0x0466 */
    volatile uint32_t REG_0119; /* Register Offset 0x0464 - mcu_periph Register 281 */
    volatile uint32_t CTRL_0119; /* Control Register Offset 0x0466 */
    volatile uint32_t STAT_0119; /* Status Register Offset 0x0468 */
    volatile uint32_t INT_0119;  /* Interrupt Mask Register Offset 0x046A */
    volatile uint32_t REG_011A; /* Register Offset 0x0468 - mcu_periph Register 282 */
    volatile uint32_t CTRL_011A; /* Control Register Offset 0x046A */
    volatile uint32_t STAT_011A; /* Status Register Offset 0x046C */
    volatile uint32_t INT_011A;  /* Interrupt Mask Register Offset 0x046E */
    volatile uint32_t REG_011B; /* Register Offset 0x046C - mcu_periph Register 283 */
    volatile uint32_t CTRL_011B; /* Control Register Offset 0x046E */
    volatile uint32_t STAT_011B; /* Status Register Offset 0x0470 */
    volatile uint32_t INT_011B;  /* Interrupt Mask Register Offset 0x0472 */
    volatile uint32_t REG_011C; /* Register Offset 0x0470 - mcu_periph Register 284 */
    volatile uint32_t CTRL_011C; /* Control Register Offset 0x0472 */
    volatile uint32_t STAT_011C; /* Status Register Offset 0x0474 */
    volatile uint32_t INT_011C;  /* Interrupt Mask Register Offset 0x0476 */
    volatile uint32_t REG_011D; /* Register Offset 0x0474 - mcu_periph Register 285 */
    volatile uint32_t CTRL_011D; /* Control Register Offset 0x0476 */
    volatile uint32_t STAT_011D; /* Status Register Offset 0x0478 */
    volatile uint32_t INT_011D;  /* Interrupt Mask Register Offset 0x047A */
    volatile uint32_t REG_011E; /* Register Offset 0x0478 - mcu_periph Register 286 */
    volatile uint32_t CTRL_011E; /* Control Register Offset 0x047A */
    volatile uint32_t STAT_011E; /* Status Register Offset 0x047C */
    volatile uint32_t INT_011E;  /* Interrupt Mask Register Offset 0x047E */
    volatile uint32_t REG_011F; /* Register Offset 0x047C - mcu_periph Register 287 */
    volatile uint32_t CTRL_011F; /* Control Register Offset 0x047E */
    volatile uint32_t STAT_011F; /* Status Register Offset 0x0480 */
    volatile uint32_t INT_011F;  /* Interrupt Mask Register Offset 0x0482 */
    volatile uint32_t REG_0120; /* Register Offset 0x0480 - mcu_periph Register 288 */
    volatile uint32_t CTRL_0120; /* Control Register Offset 0x0482 */
    volatile uint32_t STAT_0120; /* Status Register Offset 0x0484 */
    volatile uint32_t INT_0120;  /* Interrupt Mask Register Offset 0x0486 */
    volatile uint32_t REG_0121; /* Register Offset 0x0484 - mcu_periph Register 289 */
    volatile uint32_t CTRL_0121; /* Control Register Offset 0x0486 */
    volatile uint32_t STAT_0121; /* Status Register Offset 0x0488 */
    volatile uint32_t INT_0121;  /* Interrupt Mask Register Offset 0x048A */
    volatile uint32_t REG_0122; /* Register Offset 0x0488 - mcu_periph Register 290 */
    volatile uint32_t CTRL_0122; /* Control Register Offset 0x048A */
    volatile uint32_t STAT_0122; /* Status Register Offset 0x048C */
    volatile uint32_t INT_0122;  /* Interrupt Mask Register Offset 0x048E */
    volatile uint32_t REG_0123; /* Register Offset 0x048C - mcu_periph Register 291 */
    volatile uint32_t CTRL_0123; /* Control Register Offset 0x048E */
    volatile uint32_t STAT_0123; /* Status Register Offset 0x0490 */
    volatile uint32_t INT_0123;  /* Interrupt Mask Register Offset 0x0492 */
    volatile uint32_t REG_0124; /* Register Offset 0x0490 - mcu_periph Register 292 */
    volatile uint32_t CTRL_0124; /* Control Register Offset 0x0492 */
    volatile uint32_t STAT_0124; /* Status Register Offset 0x0494 */
    volatile uint32_t INT_0124;  /* Interrupt Mask Register Offset 0x0496 */
    volatile uint32_t REG_0125; /* Register Offset 0x0494 - mcu_periph Register 293 */
    volatile uint32_t CTRL_0125; /* Control Register Offset 0x0496 */
    volatile uint32_t STAT_0125; /* Status Register Offset 0x0498 */
    volatile uint32_t INT_0125;  /* Interrupt Mask Register Offset 0x049A */
    volatile uint32_t REG_0126; /* Register Offset 0x0498 - mcu_periph Register 294 */
    volatile uint32_t CTRL_0126; /* Control Register Offset 0x049A */
    volatile uint32_t STAT_0126; /* Status Register Offset 0x049C */
    volatile uint32_t INT_0126;  /* Interrupt Mask Register Offset 0x049E */
    volatile uint32_t REG_0127; /* Register Offset 0x049C - mcu_periph Register 295 */
    volatile uint32_t CTRL_0127; /* Control Register Offset 0x049E */
    volatile uint32_t STAT_0127; /* Status Register Offset 0x04A0 */
    volatile uint32_t INT_0127;  /* Interrupt Mask Register Offset 0x04A2 */
    volatile uint32_t REG_0128; /* Register Offset 0x04A0 - mcu_periph Register 296 */
    volatile uint32_t CTRL_0128; /* Control Register Offset 0x04A2 */
    volatile uint32_t STAT_0128; /* Status Register Offset 0x04A4 */
    volatile uint32_t INT_0128;  /* Interrupt Mask Register Offset 0x04A6 */
    volatile uint32_t REG_0129; /* Register Offset 0x04A4 - mcu_periph Register 297 */
    volatile uint32_t CTRL_0129; /* Control Register Offset 0x04A6 */
    volatile uint32_t STAT_0129; /* Status Register Offset 0x04A8 */
    volatile uint32_t INT_0129;  /* Interrupt Mask Register Offset 0x04AA */
    volatile uint32_t REG_012A; /* Register Offset 0x04A8 - mcu_periph Register 298 */
    volatile uint32_t CTRL_012A; /* Control Register Offset 0x04AA */
    volatile uint32_t STAT_012A; /* Status Register Offset 0x04AC */
    volatile uint32_t INT_012A;  /* Interrupt Mask Register Offset 0x04AE */
    volatile uint32_t REG_012B; /* Register Offset 0x04AC - mcu_periph Register 299 */
    volatile uint32_t CTRL_012B; /* Control Register Offset 0x04AE */
    volatile uint32_t STAT_012B; /* Status Register Offset 0x04B0 */
    volatile uint32_t INT_012B;  /* Interrupt Mask Register Offset 0x04B2 */
    volatile uint32_t REG_012C; /* Register Offset 0x04B0 - mcu_periph Register 300 */
    volatile uint32_t CTRL_012C; /* Control Register Offset 0x04B2 */
    volatile uint32_t STAT_012C; /* Status Register Offset 0x04B4 */
    volatile uint32_t INT_012C;  /* Interrupt Mask Register Offset 0x04B6 */
    volatile uint32_t REG_012D; /* Register Offset 0x04B4 - mcu_periph Register 301 */
    volatile uint32_t CTRL_012D; /* Control Register Offset 0x04B6 */
    volatile uint32_t STAT_012D; /* Status Register Offset 0x04B8 */
    volatile uint32_t INT_012D;  /* Interrupt Mask Register Offset 0x04BA */
    volatile uint32_t REG_012E; /* Register Offset 0x04B8 - mcu_periph Register 302 */
    volatile uint32_t CTRL_012E; /* Control Register Offset 0x04BA */
    volatile uint32_t STAT_012E; /* Status Register Offset 0x04BC */
    volatile uint32_t INT_012E;  /* Interrupt Mask Register Offset 0x04BE */
    volatile uint32_t REG_012F; /* Register Offset 0x04BC - mcu_periph Register 303 */
    volatile uint32_t CTRL_012F; /* Control Register Offset 0x04BE */
    volatile uint32_t STAT_012F; /* Status Register Offset 0x04C0 */
    volatile uint32_t INT_012F;  /* Interrupt Mask Register Offset 0x04C2 */
    volatile uint32_t REG_0130; /* Register Offset 0x04C0 - mcu_periph Register 304 */
    volatile uint32_t CTRL_0130; /* Control Register Offset 0x04C2 */
    volatile uint32_t STAT_0130; /* Status Register Offset 0x04C4 */
    volatile uint32_t INT_0130;  /* Interrupt Mask Register Offset 0x04C6 */
    volatile uint32_t REG_0131; /* Register Offset 0x04C4 - mcu_periph Register 305 */
    volatile uint32_t CTRL_0131; /* Control Register Offset 0x04C6 */
    volatile uint32_t STAT_0131; /* Status Register Offset 0x04C8 */
    volatile uint32_t INT_0131;  /* Interrupt Mask Register Offset 0x04CA */
    volatile uint32_t REG_0132; /* Register Offset 0x04C8 - mcu_periph Register 306 */
    volatile uint32_t CTRL_0132; /* Control Register Offset 0x04CA */
    volatile uint32_t STAT_0132; /* Status Register Offset 0x04CC */
    volatile uint32_t INT_0132;  /* Interrupt Mask Register Offset 0x04CE */
    volatile uint32_t REG_0133; /* Register Offset 0x04CC - mcu_periph Register 307 */
    volatile uint32_t CTRL_0133; /* Control Register Offset 0x04CE */
    volatile uint32_t STAT_0133; /* Status Register Offset 0x04D0 */
    volatile uint32_t INT_0133;  /* Interrupt Mask Register Offset 0x04D2 */
    volatile uint32_t REG_0134; /* Register Offset 0x04D0 - mcu_periph Register 308 */
    volatile uint32_t CTRL_0134; /* Control Register Offset 0x04D2 */
    volatile uint32_t STAT_0134; /* Status Register Offset 0x04D4 */
    volatile uint32_t INT_0134;  /* Interrupt Mask Register Offset 0x04D6 */
    volatile uint32_t REG_0135; /* Register Offset 0x04D4 - mcu_periph Register 309 */
    volatile uint32_t CTRL_0135; /* Control Register Offset 0x04D6 */
    volatile uint32_t STAT_0135; /* Status Register Offset 0x04D8 */
    volatile uint32_t INT_0135;  /* Interrupt Mask Register Offset 0x04DA */
    volatile uint32_t REG_0136; /* Register Offset 0x04D8 - mcu_periph Register 310 */
    volatile uint32_t CTRL_0136; /* Control Register Offset 0x04DA */
    volatile uint32_t STAT_0136; /* Status Register Offset 0x04DC */
    volatile uint32_t INT_0136;  /* Interrupt Mask Register Offset 0x04DE */
    volatile uint32_t REG_0137; /* Register Offset 0x04DC - mcu_periph Register 311 */
    volatile uint32_t CTRL_0137; /* Control Register Offset 0x04DE */
    volatile uint32_t STAT_0137; /* Status Register Offset 0x04E0 */
    volatile uint32_t INT_0137;  /* Interrupt Mask Register Offset 0x04E2 */
    volatile uint32_t REG_0138; /* Register Offset 0x04E0 - mcu_periph Register 312 */
    volatile uint32_t CTRL_0138; /* Control Register Offset 0x04E2 */
    volatile uint32_t STAT_0138; /* Status Register Offset 0x04E4 */
    volatile uint32_t INT_0138;  /* Interrupt Mask Register Offset 0x04E6 */
    volatile uint32_t REG_0139; /* Register Offset 0x04E4 - mcu_periph Register 313 */
    volatile uint32_t CTRL_0139; /* Control Register Offset 0x04E6 */
    volatile uint32_t STAT_0139; /* Status Register Offset 0x04E8 */
    volatile uint32_t INT_0139;  /* Interrupt Mask Register Offset 0x04EA */
    volatile uint32_t REG_013A; /* Register Offset 0x04E8 - mcu_periph Register 314 */
    volatile uint32_t CTRL_013A; /* Control Register Offset 0x04EA */
    volatile uint32_t STAT_013A; /* Status Register Offset 0x04EC */
    volatile uint32_t INT_013A;  /* Interrupt Mask Register Offset 0x04EE */
    volatile uint32_t REG_013B; /* Register Offset 0x04EC - mcu_periph Register 315 */
    volatile uint32_t CTRL_013B; /* Control Register Offset 0x04EE */
    volatile uint32_t STAT_013B; /* Status Register Offset 0x04F0 */
    volatile uint32_t INT_013B;  /* Interrupt Mask Register Offset 0x04F2 */
    volatile uint32_t REG_013C; /* Register Offset 0x04F0 - mcu_periph Register 316 */
    volatile uint32_t CTRL_013C; /* Control Register Offset 0x04F2 */
    volatile uint32_t STAT_013C; /* Status Register Offset 0x04F4 */
    volatile uint32_t INT_013C;  /* Interrupt Mask Register Offset 0x04F6 */
    volatile uint32_t REG_013D; /* Register Offset 0x04F4 - mcu_periph Register 317 */
    volatile uint32_t CTRL_013D; /* Control Register Offset 0x04F6 */
    volatile uint32_t STAT_013D; /* Status Register Offset 0x04F8 */
    volatile uint32_t INT_013D;  /* Interrupt Mask Register Offset 0x04FA */
    volatile uint32_t REG_013E; /* Register Offset 0x04F8 - mcu_periph Register 318 */
    volatile uint32_t CTRL_013E; /* Control Register Offset 0x04FA */
    volatile uint32_t STAT_013E; /* Status Register Offset 0x04FC */
    volatile uint32_t INT_013E;  /* Interrupt Mask Register Offset 0x04FE */
    volatile uint32_t REG_013F; /* Register Offset 0x04FC - mcu_periph Register 319 */
    volatile uint32_t CTRL_013F; /* Control Register Offset 0x04FE */
    volatile uint32_t STAT_013F; /* Status Register Offset 0x0500 */
    volatile uint32_t INT_013F;  /* Interrupt Mask Register Offset 0x0502 */
    volatile uint32_t REG_0140; /* Register Offset 0x0500 - mcu_periph Register 320 */
    volatile uint32_t CTRL_0140; /* Control Register Offset 0x0502 */
    volatile uint32_t STAT_0140; /* Status Register Offset 0x0504 */
    volatile uint32_t INT_0140;  /* Interrupt Mask Register Offset 0x0506 */
    volatile uint32_t REG_0141; /* Register Offset 0x0504 - mcu_periph Register 321 */
    volatile uint32_t CTRL_0141; /* Control Register Offset 0x0506 */
    volatile uint32_t STAT_0141; /* Status Register Offset 0x0508 */
    volatile uint32_t INT_0141;  /* Interrupt Mask Register Offset 0x050A */
    volatile uint32_t REG_0142; /* Register Offset 0x0508 - mcu_periph Register 322 */
    volatile uint32_t CTRL_0142; /* Control Register Offset 0x050A */
    volatile uint32_t STAT_0142; /* Status Register Offset 0x050C */
    volatile uint32_t INT_0142;  /* Interrupt Mask Register Offset 0x050E */
    volatile uint32_t REG_0143; /* Register Offset 0x050C - mcu_periph Register 323 */
    volatile uint32_t CTRL_0143; /* Control Register Offset 0x050E */
    volatile uint32_t STAT_0143; /* Status Register Offset 0x0510 */
    volatile uint32_t INT_0143;  /* Interrupt Mask Register Offset 0x0512 */
    volatile uint32_t REG_0144; /* Register Offset 0x0510 - mcu_periph Register 324 */
    volatile uint32_t CTRL_0144; /* Control Register Offset 0x0512 */
    volatile uint32_t STAT_0144; /* Status Register Offset 0x0514 */
    volatile uint32_t INT_0144;  /* Interrupt Mask Register Offset 0x0516 */
    volatile uint32_t REG_0145; /* Register Offset 0x0514 - mcu_periph Register 325 */
    volatile uint32_t CTRL_0145; /* Control Register Offset 0x0516 */
    volatile uint32_t STAT_0145; /* Status Register Offset 0x0518 */
    volatile uint32_t INT_0145;  /* Interrupt Mask Register Offset 0x051A */
    volatile uint32_t REG_0146; /* Register Offset 0x0518 - mcu_periph Register 326 */
    volatile uint32_t CTRL_0146; /* Control Register Offset 0x051A */
    volatile uint32_t STAT_0146; /* Status Register Offset 0x051C */
    volatile uint32_t INT_0146;  /* Interrupt Mask Register Offset 0x051E */
    volatile uint32_t REG_0147; /* Register Offset 0x051C - mcu_periph Register 327 */
    volatile uint32_t CTRL_0147; /* Control Register Offset 0x051E */
    volatile uint32_t STAT_0147; /* Status Register Offset 0x0520 */
    volatile uint32_t INT_0147;  /* Interrupt Mask Register Offset 0x0522 */
    volatile uint32_t REG_0148; /* Register Offset 0x0520 - mcu_periph Register 328 */
    volatile uint32_t CTRL_0148; /* Control Register Offset 0x0522 */
    volatile uint32_t STAT_0148; /* Status Register Offset 0x0524 */
    volatile uint32_t INT_0148;  /* Interrupt Mask Register Offset 0x0526 */
    volatile uint32_t REG_0149; /* Register Offset 0x0524 - mcu_periph Register 329 */
    volatile uint32_t CTRL_0149; /* Control Register Offset 0x0526 */
    volatile uint32_t STAT_0149; /* Status Register Offset 0x0528 */
    volatile uint32_t INT_0149;  /* Interrupt Mask Register Offset 0x052A */
    volatile uint32_t REG_014A; /* Register Offset 0x0528 - mcu_periph Register 330 */
    volatile uint32_t CTRL_014A; /* Control Register Offset 0x052A */
    volatile uint32_t STAT_014A; /* Status Register Offset 0x052C */
    volatile uint32_t INT_014A;  /* Interrupt Mask Register Offset 0x052E */
    volatile uint32_t REG_014B; /* Register Offset 0x052C - mcu_periph Register 331 */
    volatile uint32_t CTRL_014B; /* Control Register Offset 0x052E */
    volatile uint32_t STAT_014B; /* Status Register Offset 0x0530 */
    volatile uint32_t INT_014B;  /* Interrupt Mask Register Offset 0x0532 */
    volatile uint32_t REG_014C; /* Register Offset 0x0530 - mcu_periph Register 332 */
    volatile uint32_t CTRL_014C; /* Control Register Offset 0x0532 */
    volatile uint32_t STAT_014C; /* Status Register Offset 0x0534 */
    volatile uint32_t INT_014C;  /* Interrupt Mask Register Offset 0x0536 */
    volatile uint32_t REG_014D; /* Register Offset 0x0534 - mcu_periph Register 333 */
    volatile uint32_t CTRL_014D; /* Control Register Offset 0x0536 */
    volatile uint32_t STAT_014D; /* Status Register Offset 0x0538 */
    volatile uint32_t INT_014D;  /* Interrupt Mask Register Offset 0x053A */
    volatile uint32_t REG_014E; /* Register Offset 0x0538 - mcu_periph Register 334 */
    volatile uint32_t CTRL_014E; /* Control Register Offset 0x053A */
    volatile uint32_t STAT_014E; /* Status Register Offset 0x053C */
    volatile uint32_t INT_014E;  /* Interrupt Mask Register Offset 0x053E */
    volatile uint32_t REG_014F; /* Register Offset 0x053C - mcu_periph Register 335 */
    volatile uint32_t CTRL_014F; /* Control Register Offset 0x053E */
    volatile uint32_t STAT_014F; /* Status Register Offset 0x0540 */
    volatile uint32_t INT_014F;  /* Interrupt Mask Register Offset 0x0542 */
    volatile uint32_t REG_0150; /* Register Offset 0x0540 - mcu_periph Register 336 */
    volatile uint32_t CTRL_0150; /* Control Register Offset 0x0542 */
    volatile uint32_t STAT_0150; /* Status Register Offset 0x0544 */
    volatile uint32_t INT_0150;  /* Interrupt Mask Register Offset 0x0546 */
    volatile uint32_t REG_0151; /* Register Offset 0x0544 - mcu_periph Register 337 */
    volatile uint32_t CTRL_0151; /* Control Register Offset 0x0546 */
    volatile uint32_t STAT_0151; /* Status Register Offset 0x0548 */
    volatile uint32_t INT_0151;  /* Interrupt Mask Register Offset 0x054A */
    volatile uint32_t REG_0152; /* Register Offset 0x0548 - mcu_periph Register 338 */
    volatile uint32_t CTRL_0152; /* Control Register Offset 0x054A */
    volatile uint32_t STAT_0152; /* Status Register Offset 0x054C */
    volatile uint32_t INT_0152;  /* Interrupt Mask Register Offset 0x054E */
    volatile uint32_t REG_0153; /* Register Offset 0x054C - mcu_periph Register 339 */
    volatile uint32_t CTRL_0153; /* Control Register Offset 0x054E */
    volatile uint32_t STAT_0153; /* Status Register Offset 0x0550 */
    volatile uint32_t INT_0153;  /* Interrupt Mask Register Offset 0x0552 */
    volatile uint32_t REG_0154; /* Register Offset 0x0550 - mcu_periph Register 340 */
    volatile uint32_t CTRL_0154; /* Control Register Offset 0x0552 */
    volatile uint32_t STAT_0154; /* Status Register Offset 0x0554 */
    volatile uint32_t INT_0154;  /* Interrupt Mask Register Offset 0x0556 */
    volatile uint32_t REG_0155; /* Register Offset 0x0554 - mcu_periph Register 341 */
    volatile uint32_t CTRL_0155; /* Control Register Offset 0x0556 */
    volatile uint32_t STAT_0155; /* Status Register Offset 0x0558 */
    volatile uint32_t INT_0155;  /* Interrupt Mask Register Offset 0x055A */
    volatile uint32_t REG_0156; /* Register Offset 0x0558 - mcu_periph Register 342 */
    volatile uint32_t CTRL_0156; /* Control Register Offset 0x055A */
    volatile uint32_t STAT_0156; /* Status Register Offset 0x055C */
    volatile uint32_t INT_0156;  /* Interrupt Mask Register Offset 0x055E */
    volatile uint32_t REG_0157; /* Register Offset 0x055C - mcu_periph Register 343 */
    volatile uint32_t CTRL_0157; /* Control Register Offset 0x055E */
    volatile uint32_t STAT_0157; /* Status Register Offset 0x0560 */
    volatile uint32_t INT_0157;  /* Interrupt Mask Register Offset 0x0562 */
    volatile uint32_t REG_0158; /* Register Offset 0x0560 - mcu_periph Register 344 */
    volatile uint32_t CTRL_0158; /* Control Register Offset 0x0562 */
    volatile uint32_t STAT_0158; /* Status Register Offset 0x0564 */
    volatile uint32_t INT_0158;  /* Interrupt Mask Register Offset 0x0566 */
    volatile uint32_t REG_0159; /* Register Offset 0x0564 - mcu_periph Register 345 */
    volatile uint32_t CTRL_0159; /* Control Register Offset 0x0566 */
    volatile uint32_t STAT_0159; /* Status Register Offset 0x0568 */
    volatile uint32_t INT_0159;  /* Interrupt Mask Register Offset 0x056A */
    volatile uint32_t REG_015A; /* Register Offset 0x0568 - mcu_periph Register 346 */
    volatile uint32_t CTRL_015A; /* Control Register Offset 0x056A */
    volatile uint32_t STAT_015A; /* Status Register Offset 0x056C */
    volatile uint32_t INT_015A;  /* Interrupt Mask Register Offset 0x056E */
    volatile uint32_t REG_015B; /* Register Offset 0x056C - mcu_periph Register 347 */
    volatile uint32_t CTRL_015B; /* Control Register Offset 0x056E */
    volatile uint32_t STAT_015B; /* Status Register Offset 0x0570 */
    volatile uint32_t INT_015B;  /* Interrupt Mask Register Offset 0x0572 */
    volatile uint32_t REG_015C; /* Register Offset 0x0570 - mcu_periph Register 348 */
    volatile uint32_t CTRL_015C; /* Control Register Offset 0x0572 */
    volatile uint32_t STAT_015C; /* Status Register Offset 0x0574 */
    volatile uint32_t INT_015C;  /* Interrupt Mask Register Offset 0x0576 */
    volatile uint32_t REG_015D; /* Register Offset 0x0574 - mcu_periph Register 349 */
    volatile uint32_t CTRL_015D; /* Control Register Offset 0x0576 */
    volatile uint32_t STAT_015D; /* Status Register Offset 0x0578 */
    volatile uint32_t INT_015D;  /* Interrupt Mask Register Offset 0x057A */
    volatile uint32_t REG_015E; /* Register Offset 0x0578 - mcu_periph Register 350 */
    volatile uint32_t CTRL_015E; /* Control Register Offset 0x057A */
    volatile uint32_t STAT_015E; /* Status Register Offset 0x057C */
    volatile uint32_t INT_015E;  /* Interrupt Mask Register Offset 0x057E */
    volatile uint32_t REG_015F; /* Register Offset 0x057C - mcu_periph Register 351 */
    volatile uint32_t CTRL_015F; /* Control Register Offset 0x057E */
    volatile uint32_t STAT_015F; /* Status Register Offset 0x0580 */
    volatile uint32_t INT_015F;  /* Interrupt Mask Register Offset 0x0582 */
    volatile uint32_t REG_0160; /* Register Offset 0x0580 - mcu_periph Register 352 */
    volatile uint32_t CTRL_0160; /* Control Register Offset 0x0582 */
    volatile uint32_t STAT_0160; /* Status Register Offset 0x0584 */
    volatile uint32_t INT_0160;  /* Interrupt Mask Register Offset 0x0586 */
    volatile uint32_t REG_0161; /* Register Offset 0x0584 - mcu_periph Register 353 */
    volatile uint32_t CTRL_0161; /* Control Register Offset 0x0586 */
    volatile uint32_t STAT_0161; /* Status Register Offset 0x0588 */
    volatile uint32_t INT_0161;  /* Interrupt Mask Register Offset 0x058A */
    volatile uint32_t REG_0162; /* Register Offset 0x0588 - mcu_periph Register 354 */
    volatile uint32_t CTRL_0162; /* Control Register Offset 0x058A */
    volatile uint32_t STAT_0162; /* Status Register Offset 0x058C */
    volatile uint32_t INT_0162;  /* Interrupt Mask Register Offset 0x058E */
    volatile uint32_t REG_0163; /* Register Offset 0x058C - mcu_periph Register 355 */
    volatile uint32_t CTRL_0163; /* Control Register Offset 0x058E */
    volatile uint32_t STAT_0163; /* Status Register Offset 0x0590 */
    volatile uint32_t INT_0163;  /* Interrupt Mask Register Offset 0x0592 */
    volatile uint32_t REG_0164; /* Register Offset 0x0590 - mcu_periph Register 356 */
    volatile uint32_t CTRL_0164; /* Control Register Offset 0x0592 */
    volatile uint32_t STAT_0164; /* Status Register Offset 0x0594 */
    volatile uint32_t INT_0164;  /* Interrupt Mask Register Offset 0x0596 */
    volatile uint32_t REG_0165; /* Register Offset 0x0594 - mcu_periph Register 357 */
    volatile uint32_t CTRL_0165; /* Control Register Offset 0x0596 */
    volatile uint32_t STAT_0165; /* Status Register Offset 0x0598 */
    volatile uint32_t INT_0165;  /* Interrupt Mask Register Offset 0x059A */
    volatile uint32_t REG_0166; /* Register Offset 0x0598 - mcu_periph Register 358 */
    volatile uint32_t CTRL_0166; /* Control Register Offset 0x059A */
    volatile uint32_t STAT_0166; /* Status Register Offset 0x059C */
    volatile uint32_t INT_0166;  /* Interrupt Mask Register Offset 0x059E */
    volatile uint32_t REG_0167; /* Register Offset 0x059C - mcu_periph Register 359 */
    volatile uint32_t CTRL_0167; /* Control Register Offset 0x059E */
    volatile uint32_t STAT_0167; /* Status Register Offset 0x05A0 */
    volatile uint32_t INT_0167;  /* Interrupt Mask Register Offset 0x05A2 */
    volatile uint32_t REG_0168; /* Register Offset 0x05A0 - mcu_periph Register 360 */
    volatile uint32_t CTRL_0168; /* Control Register Offset 0x05A2 */
    volatile uint32_t STAT_0168; /* Status Register Offset 0x05A4 */
    volatile uint32_t INT_0168;  /* Interrupt Mask Register Offset 0x05A6 */
    volatile uint32_t REG_0169; /* Register Offset 0x05A4 - mcu_periph Register 361 */
    volatile uint32_t CTRL_0169; /* Control Register Offset 0x05A6 */
    volatile uint32_t STAT_0169; /* Status Register Offset 0x05A8 */
    volatile uint32_t INT_0169;  /* Interrupt Mask Register Offset 0x05AA */
    volatile uint32_t REG_016A; /* Register Offset 0x05A8 - mcu_periph Register 362 */
    volatile uint32_t CTRL_016A; /* Control Register Offset 0x05AA */
    volatile uint32_t STAT_016A; /* Status Register Offset 0x05AC */
    volatile uint32_t INT_016A;  /* Interrupt Mask Register Offset 0x05AE */
    volatile uint32_t REG_016B; /* Register Offset 0x05AC - mcu_periph Register 363 */
    volatile uint32_t CTRL_016B; /* Control Register Offset 0x05AE */
    volatile uint32_t STAT_016B; /* Status Register Offset 0x05B0 */
    volatile uint32_t INT_016B;  /* Interrupt Mask Register Offset 0x05B2 */
    volatile uint32_t REG_016C; /* Register Offset 0x05B0 - mcu_periph Register 364 */
    volatile uint32_t CTRL_016C; /* Control Register Offset 0x05B2 */
    volatile uint32_t STAT_016C; /* Status Register Offset 0x05B4 */
    volatile uint32_t INT_016C;  /* Interrupt Mask Register Offset 0x05B6 */
    volatile uint32_t REG_016D; /* Register Offset 0x05B4 - mcu_periph Register 365 */
    volatile uint32_t CTRL_016D; /* Control Register Offset 0x05B6 */
    volatile uint32_t STAT_016D; /* Status Register Offset 0x05B8 */
    volatile uint32_t INT_016D;  /* Interrupt Mask Register Offset 0x05BA */
    volatile uint32_t REG_016E; /* Register Offset 0x05B8 - mcu_periph Register 366 */
    volatile uint32_t CTRL_016E; /* Control Register Offset 0x05BA */
    volatile uint32_t STAT_016E; /* Status Register Offset 0x05BC */
    volatile uint32_t INT_016E;  /* Interrupt Mask Register Offset 0x05BE */
    volatile uint32_t REG_016F; /* Register Offset 0x05BC - mcu_periph Register 367 */
    volatile uint32_t CTRL_016F; /* Control Register Offset 0x05BE */
    volatile uint32_t STAT_016F; /* Status Register Offset 0x05C0 */
    volatile uint32_t INT_016F;  /* Interrupt Mask Register Offset 0x05C2 */
    volatile uint32_t REG_0170; /* Register Offset 0x05C0 - mcu_periph Register 368 */
    volatile uint32_t CTRL_0170; /* Control Register Offset 0x05C2 */
    volatile uint32_t STAT_0170; /* Status Register Offset 0x05C4 */
    volatile uint32_t INT_0170;  /* Interrupt Mask Register Offset 0x05C6 */
    volatile uint32_t REG_0171; /* Register Offset 0x05C4 - mcu_periph Register 369 */
    volatile uint32_t CTRL_0171; /* Control Register Offset 0x05C6 */
    volatile uint32_t STAT_0171; /* Status Register Offset 0x05C8 */
    volatile uint32_t INT_0171;  /* Interrupt Mask Register Offset 0x05CA */
    volatile uint32_t REG_0172; /* Register Offset 0x05C8 - mcu_periph Register 370 */
    volatile uint32_t CTRL_0172; /* Control Register Offset 0x05CA */
    volatile uint32_t STAT_0172; /* Status Register Offset 0x05CC */
    volatile uint32_t INT_0172;  /* Interrupt Mask Register Offset 0x05CE */
    volatile uint32_t REG_0173; /* Register Offset 0x05CC - mcu_periph Register 371 */
    volatile uint32_t CTRL_0173; /* Control Register Offset 0x05CE */
    volatile uint32_t STAT_0173; /* Status Register Offset 0x05D0 */
    volatile uint32_t INT_0173;  /* Interrupt Mask Register Offset 0x05D2 */
    volatile uint32_t REG_0174; /* Register Offset 0x05D0 - mcu_periph Register 372 */
    volatile uint32_t CTRL_0174; /* Control Register Offset 0x05D2 */
    volatile uint32_t STAT_0174; /* Status Register Offset 0x05D4 */
    volatile uint32_t INT_0174;  /* Interrupt Mask Register Offset 0x05D6 */
    volatile uint32_t REG_0175; /* Register Offset 0x05D4 - mcu_periph Register 373 */
    volatile uint32_t CTRL_0175; /* Control Register Offset 0x05D6 */
    volatile uint32_t STAT_0175; /* Status Register Offset 0x05D8 */
    volatile uint32_t INT_0175;  /* Interrupt Mask Register Offset 0x05DA */
    volatile uint32_t REG_0176; /* Register Offset 0x05D8 - mcu_periph Register 374 */
    volatile uint32_t CTRL_0176; /* Control Register Offset 0x05DA */
    volatile uint32_t STAT_0176; /* Status Register Offset 0x05DC */
    volatile uint32_t INT_0176;  /* Interrupt Mask Register Offset 0x05DE */
    volatile uint32_t REG_0177; /* Register Offset 0x05DC - mcu_periph Register 375 */
    volatile uint32_t CTRL_0177; /* Control Register Offset 0x05DE */
    volatile uint32_t STAT_0177; /* Status Register Offset 0x05E0 */
    volatile uint32_t INT_0177;  /* Interrupt Mask Register Offset 0x05E2 */
    volatile uint32_t REG_0178; /* Register Offset 0x05E0 - mcu_periph Register 376 */
    volatile uint32_t CTRL_0178; /* Control Register Offset 0x05E2 */
    volatile uint32_t STAT_0178; /* Status Register Offset 0x05E4 */
    volatile uint32_t INT_0178;  /* Interrupt Mask Register Offset 0x05E6 */
    volatile uint32_t REG_0179; /* Register Offset 0x05E4 - mcu_periph Register 377 */
    volatile uint32_t CTRL_0179; /* Control Register Offset 0x05E6 */
    volatile uint32_t STAT_0179; /* Status Register Offset 0x05E8 */
    volatile uint32_t INT_0179;  /* Interrupt Mask Register Offset 0x05EA */
    volatile uint32_t REG_017A; /* Register Offset 0x05E8 - mcu_periph Register 378 */
    volatile uint32_t CTRL_017A; /* Control Register Offset 0x05EA */
    volatile uint32_t STAT_017A; /* Status Register Offset 0x05EC */
    volatile uint32_t INT_017A;  /* Interrupt Mask Register Offset 0x05EE */
    volatile uint32_t REG_017B; /* Register Offset 0x05EC - mcu_periph Register 379 */
    volatile uint32_t CTRL_017B; /* Control Register Offset 0x05EE */
    volatile uint32_t STAT_017B; /* Status Register Offset 0x05F0 */
    volatile uint32_t INT_017B;  /* Interrupt Mask Register Offset 0x05F2 */
    volatile uint32_t REG_017C; /* Register Offset 0x05F0 - mcu_periph Register 380 */
    volatile uint32_t CTRL_017C; /* Control Register Offset 0x05F2 */
    volatile uint32_t STAT_017C; /* Status Register Offset 0x05F4 */
    volatile uint32_t INT_017C;  /* Interrupt Mask Register Offset 0x05F6 */
    volatile uint32_t REG_017D; /* Register Offset 0x05F4 - mcu_periph Register 381 */
    volatile uint32_t CTRL_017D; /* Control Register Offset 0x05F6 */
    volatile uint32_t STAT_017D; /* Status Register Offset 0x05F8 */
    volatile uint32_t INT_017D;  /* Interrupt Mask Register Offset 0x05FA */
    volatile uint32_t REG_017E; /* Register Offset 0x05F8 - mcu_periph Register 382 */
    volatile uint32_t CTRL_017E; /* Control Register Offset 0x05FA */
    volatile uint32_t STAT_017E; /* Status Register Offset 0x05FC */
    volatile uint32_t INT_017E;  /* Interrupt Mask Register Offset 0x05FE */
    volatile uint32_t REG_017F; /* Register Offset 0x05FC - mcu_periph Register 383 */
    volatile uint32_t CTRL_017F; /* Control Register Offset 0x05FE */
    volatile uint32_t STAT_017F; /* Status Register Offset 0x0600 */
    volatile uint32_t INT_017F;  /* Interrupt Mask Register Offset 0x0602 */
    volatile uint32_t REG_0180; /* Register Offset 0x0600 - mcu_periph Register 384 */
    volatile uint32_t CTRL_0180; /* Control Register Offset 0x0602 */
    volatile uint32_t STAT_0180; /* Status Register Offset 0x0604 */
    volatile uint32_t INT_0180;  /* Interrupt Mask Register Offset 0x0606 */
    volatile uint32_t REG_0181; /* Register Offset 0x0604 - mcu_periph Register 385 */
    volatile uint32_t CTRL_0181; /* Control Register Offset 0x0606 */
    volatile uint32_t STAT_0181; /* Status Register Offset 0x0608 */
    volatile uint32_t INT_0181;  /* Interrupt Mask Register Offset 0x060A */
    volatile uint32_t REG_0182; /* Register Offset 0x0608 - mcu_periph Register 386 */
    volatile uint32_t CTRL_0182; /* Control Register Offset 0x060A */
    volatile uint32_t STAT_0182; /* Status Register Offset 0x060C */
    volatile uint32_t INT_0182;  /* Interrupt Mask Register Offset 0x060E */
    volatile uint32_t REG_0183; /* Register Offset 0x060C - mcu_periph Register 387 */
    volatile uint32_t CTRL_0183; /* Control Register Offset 0x060E */
    volatile uint32_t STAT_0183; /* Status Register Offset 0x0610 */
    volatile uint32_t INT_0183;  /* Interrupt Mask Register Offset 0x0612 */
    volatile uint32_t REG_0184; /* Register Offset 0x0610 - mcu_periph Register 388 */
    volatile uint32_t CTRL_0184; /* Control Register Offset 0x0612 */
    volatile uint32_t STAT_0184; /* Status Register Offset 0x0614 */
    volatile uint32_t INT_0184;  /* Interrupt Mask Register Offset 0x0616 */
    volatile uint32_t REG_0185; /* Register Offset 0x0614 - mcu_periph Register 389 */
    volatile uint32_t CTRL_0185; /* Control Register Offset 0x0616 */
    volatile uint32_t STAT_0185; /* Status Register Offset 0x0618 */
    volatile uint32_t INT_0185;  /* Interrupt Mask Register Offset 0x061A */
    volatile uint32_t REG_0186; /* Register Offset 0x0618 - mcu_periph Register 390 */
    volatile uint32_t CTRL_0186; /* Control Register Offset 0x061A */
    volatile uint32_t STAT_0186; /* Status Register Offset 0x061C */
    volatile uint32_t INT_0186;  /* Interrupt Mask Register Offset 0x061E */
    volatile uint32_t REG_0187; /* Register Offset 0x061C - mcu_periph Register 391 */
    volatile uint32_t CTRL_0187; /* Control Register Offset 0x061E */
    volatile uint32_t STAT_0187; /* Status Register Offset 0x0620 */
    volatile uint32_t INT_0187;  /* Interrupt Mask Register Offset 0x0622 */
    volatile uint32_t REG_0188; /* Register Offset 0x0620 - mcu_periph Register 392 */
    volatile uint32_t CTRL_0188; /* Control Register Offset 0x0622 */
    volatile uint32_t STAT_0188; /* Status Register Offset 0x0624 */
    volatile uint32_t INT_0188;  /* Interrupt Mask Register Offset 0x0626 */
    volatile uint32_t REG_0189; /* Register Offset 0x0624 - mcu_periph Register 393 */
    volatile uint32_t CTRL_0189; /* Control Register Offset 0x0626 */
    volatile uint32_t STAT_0189; /* Status Register Offset 0x0628 */
    volatile uint32_t INT_0189;  /* Interrupt Mask Register Offset 0x062A */
    volatile uint32_t REG_018A; /* Register Offset 0x0628 - mcu_periph Register 394 */
    volatile uint32_t CTRL_018A; /* Control Register Offset 0x062A */
    volatile uint32_t STAT_018A; /* Status Register Offset 0x062C */
    volatile uint32_t INT_018A;  /* Interrupt Mask Register Offset 0x062E */
    volatile uint32_t REG_018B; /* Register Offset 0x062C - mcu_periph Register 395 */
    volatile uint32_t CTRL_018B; /* Control Register Offset 0x062E */
    volatile uint32_t STAT_018B; /* Status Register Offset 0x0630 */
    volatile uint32_t INT_018B;  /* Interrupt Mask Register Offset 0x0632 */
    volatile uint32_t REG_018C; /* Register Offset 0x0630 - mcu_periph Register 396 */
    volatile uint32_t CTRL_018C; /* Control Register Offset 0x0632 */
    volatile uint32_t STAT_018C; /* Status Register Offset 0x0634 */
    volatile uint32_t INT_018C;  /* Interrupt Mask Register Offset 0x0636 */
    volatile uint32_t REG_018D; /* Register Offset 0x0634 - mcu_periph Register 397 */
    volatile uint32_t CTRL_018D; /* Control Register Offset 0x0636 */
    volatile uint32_t STAT_018D; /* Status Register Offset 0x0638 */
    volatile uint32_t INT_018D;  /* Interrupt Mask Register Offset 0x063A */
    volatile uint32_t REG_018E; /* Register Offset 0x0638 - mcu_periph Register 398 */
    volatile uint32_t CTRL_018E; /* Control Register Offset 0x063A */
    volatile uint32_t STAT_018E; /* Status Register Offset 0x063C */
    volatile uint32_t INT_018E;  /* Interrupt Mask Register Offset 0x063E */
    volatile uint32_t REG_018F; /* Register Offset 0x063C - mcu_periph Register 399 */
    volatile uint32_t CTRL_018F; /* Control Register Offset 0x063E */
    volatile uint32_t STAT_018F; /* Status Register Offset 0x0640 */
    volatile uint32_t INT_018F;  /* Interrupt Mask Register Offset 0x0642 */
    volatile uint32_t REG_0190; /* Register Offset 0x0640 - mcu_periph Register 400 */
    volatile uint32_t CTRL_0190; /* Control Register Offset 0x0642 */
    volatile uint32_t STAT_0190; /* Status Register Offset 0x0644 */
    volatile uint32_t INT_0190;  /* Interrupt Mask Register Offset 0x0646 */
    volatile uint32_t REG_0191; /* Register Offset 0x0644 - mcu_periph Register 401 */
    volatile uint32_t CTRL_0191; /* Control Register Offset 0x0646 */
    volatile uint32_t STAT_0191; /* Status Register Offset 0x0648 */
    volatile uint32_t INT_0191;  /* Interrupt Mask Register Offset 0x064A */
    volatile uint32_t REG_0192; /* Register Offset 0x0648 - mcu_periph Register 402 */
    volatile uint32_t CTRL_0192; /* Control Register Offset 0x064A */
    volatile uint32_t STAT_0192; /* Status Register Offset 0x064C */
    volatile uint32_t INT_0192;  /* Interrupt Mask Register Offset 0x064E */
    volatile uint32_t REG_0193; /* Register Offset 0x064C - mcu_periph Register 403 */
    volatile uint32_t CTRL_0193; /* Control Register Offset 0x064E */
    volatile uint32_t STAT_0193; /* Status Register Offset 0x0650 */
    volatile uint32_t INT_0193;  /* Interrupt Mask Register Offset 0x0652 */
    volatile uint32_t REG_0194; /* Register Offset 0x0650 - mcu_periph Register 404 */
    volatile uint32_t CTRL_0194; /* Control Register Offset 0x0652 */
    volatile uint32_t STAT_0194; /* Status Register Offset 0x0654 */
    volatile uint32_t INT_0194;  /* Interrupt Mask Register Offset 0x0656 */
    volatile uint32_t REG_0195; /* Register Offset 0x0654 - mcu_periph Register 405 */
    volatile uint32_t CTRL_0195; /* Control Register Offset 0x0656 */
    volatile uint32_t STAT_0195; /* Status Register Offset 0x0658 */
    volatile uint32_t INT_0195;  /* Interrupt Mask Register Offset 0x065A */
    volatile uint32_t REG_0196; /* Register Offset 0x0658 - mcu_periph Register 406 */
    volatile uint32_t CTRL_0196; /* Control Register Offset 0x065A */
    volatile uint32_t STAT_0196; /* Status Register Offset 0x065C */
    volatile uint32_t INT_0196;  /* Interrupt Mask Register Offset 0x065E */
    volatile uint32_t REG_0197; /* Register Offset 0x065C - mcu_periph Register 407 */
    volatile uint32_t CTRL_0197; /* Control Register Offset 0x065E */
    volatile uint32_t STAT_0197; /* Status Register Offset 0x0660 */
    volatile uint32_t INT_0197;  /* Interrupt Mask Register Offset 0x0662 */
    volatile uint32_t REG_0198; /* Register Offset 0x0660 - mcu_periph Register 408 */
    volatile uint32_t CTRL_0198; /* Control Register Offset 0x0662 */
    volatile uint32_t STAT_0198; /* Status Register Offset 0x0664 */
    volatile uint32_t INT_0198;  /* Interrupt Mask Register Offset 0x0666 */
    volatile uint32_t REG_0199; /* Register Offset 0x0664 - mcu_periph Register 409 */
    volatile uint32_t CTRL_0199; /* Control Register Offset 0x0666 */
    volatile uint32_t STAT_0199; /* Status Register Offset 0x0668 */
    volatile uint32_t INT_0199;  /* Interrupt Mask Register Offset 0x066A */
    volatile uint32_t REG_019A; /* Register Offset 0x0668 - mcu_periph Register 410 */
    volatile uint32_t CTRL_019A; /* Control Register Offset 0x066A */
    volatile uint32_t STAT_019A; /* Status Register Offset 0x066C */
    volatile uint32_t INT_019A;  /* Interrupt Mask Register Offset 0x066E */
    volatile uint32_t REG_019B; /* Register Offset 0x066C - mcu_periph Register 411 */
    volatile uint32_t CTRL_019B; /* Control Register Offset 0x066E */
    volatile uint32_t STAT_019B; /* Status Register Offset 0x0670 */
    volatile uint32_t INT_019B;  /* Interrupt Mask Register Offset 0x0672 */
    volatile uint32_t REG_019C; /* Register Offset 0x0670 - mcu_periph Register 412 */
    volatile uint32_t CTRL_019C; /* Control Register Offset 0x0672 */
    volatile uint32_t STAT_019C; /* Status Register Offset 0x0674 */
    volatile uint32_t INT_019C;  /* Interrupt Mask Register Offset 0x0676 */
    volatile uint32_t REG_019D; /* Register Offset 0x0674 - mcu_periph Register 413 */
    volatile uint32_t CTRL_019D; /* Control Register Offset 0x0676 */
    volatile uint32_t STAT_019D; /* Status Register Offset 0x0678 */
    volatile uint32_t INT_019D;  /* Interrupt Mask Register Offset 0x067A */
    volatile uint32_t REG_019E; /* Register Offset 0x0678 - mcu_periph Register 414 */
    volatile uint32_t CTRL_019E; /* Control Register Offset 0x067A */
    volatile uint32_t STAT_019E; /* Status Register Offset 0x067C */
    volatile uint32_t INT_019E;  /* Interrupt Mask Register Offset 0x067E */
    volatile uint32_t REG_019F; /* Register Offset 0x067C - mcu_periph Register 415 */
    volatile uint32_t CTRL_019F; /* Control Register Offset 0x067E */
    volatile uint32_t STAT_019F; /* Status Register Offset 0x0680 */
    volatile uint32_t INT_019F;  /* Interrupt Mask Register Offset 0x0682 */
    volatile uint32_t REG_01A0; /* Register Offset 0x0680 - mcu_periph Register 416 */
    volatile uint32_t CTRL_01A0; /* Control Register Offset 0x0682 */
    volatile uint32_t STAT_01A0; /* Status Register Offset 0x0684 */
    volatile uint32_t INT_01A0;  /* Interrupt Mask Register Offset 0x0686 */
    volatile uint32_t REG_01A1; /* Register Offset 0x0684 - mcu_periph Register 417 */
    volatile uint32_t CTRL_01A1; /* Control Register Offset 0x0686 */
    volatile uint32_t STAT_01A1; /* Status Register Offset 0x0688 */
    volatile uint32_t INT_01A1;  /* Interrupt Mask Register Offset 0x068A */
    volatile uint32_t REG_01A2; /* Register Offset 0x0688 - mcu_periph Register 418 */
    volatile uint32_t CTRL_01A2; /* Control Register Offset 0x068A */
    volatile uint32_t STAT_01A2; /* Status Register Offset 0x068C */
    volatile uint32_t INT_01A2;  /* Interrupt Mask Register Offset 0x068E */
    volatile uint32_t REG_01A3; /* Register Offset 0x068C - mcu_periph Register 419 */
    volatile uint32_t CTRL_01A3; /* Control Register Offset 0x068E */
    volatile uint32_t STAT_01A3; /* Status Register Offset 0x0690 */
    volatile uint32_t INT_01A3;  /* Interrupt Mask Register Offset 0x0692 */
    volatile uint32_t REG_01A4; /* Register Offset 0x0690 - mcu_periph Register 420 */
    volatile uint32_t CTRL_01A4; /* Control Register Offset 0x0692 */
    volatile uint32_t STAT_01A4; /* Status Register Offset 0x0694 */
    volatile uint32_t INT_01A4;  /* Interrupt Mask Register Offset 0x0696 */
    volatile uint32_t REG_01A5; /* Register Offset 0x0694 - mcu_periph Register 421 */
    volatile uint32_t CTRL_01A5; /* Control Register Offset 0x0696 */
    volatile uint32_t STAT_01A5; /* Status Register Offset 0x0698 */
    volatile uint32_t INT_01A5;  /* Interrupt Mask Register Offset 0x069A */
    volatile uint32_t REG_01A6; /* Register Offset 0x0698 - mcu_periph Register 422 */
    volatile uint32_t CTRL_01A6; /* Control Register Offset 0x069A */
    volatile uint32_t STAT_01A6; /* Status Register Offset 0x069C */
    volatile uint32_t INT_01A6;  /* Interrupt Mask Register Offset 0x069E */
    volatile uint32_t REG_01A7; /* Register Offset 0x069C - mcu_periph Register 423 */
    volatile uint32_t CTRL_01A7; /* Control Register Offset 0x069E */
    volatile uint32_t STAT_01A7; /* Status Register Offset 0x06A0 */
    volatile uint32_t INT_01A7;  /* Interrupt Mask Register Offset 0x06A2 */
    volatile uint32_t REG_01A8; /* Register Offset 0x06A0 - mcu_periph Register 424 */
    volatile uint32_t CTRL_01A8; /* Control Register Offset 0x06A2 */
    volatile uint32_t STAT_01A8; /* Status Register Offset 0x06A4 */
    volatile uint32_t INT_01A8;  /* Interrupt Mask Register Offset 0x06A6 */
    volatile uint32_t REG_01A9; /* Register Offset 0x06A4 - mcu_periph Register 425 */
    volatile uint32_t CTRL_01A9; /* Control Register Offset 0x06A6 */
    volatile uint32_t STAT_01A9; /* Status Register Offset 0x06A8 */
    volatile uint32_t INT_01A9;  /* Interrupt Mask Register Offset 0x06AA */
    volatile uint32_t REG_01AA; /* Register Offset 0x06A8 - mcu_periph Register 426 */
    volatile uint32_t CTRL_01AA; /* Control Register Offset 0x06AA */
    volatile uint32_t STAT_01AA; /* Status Register Offset 0x06AC */
    volatile uint32_t INT_01AA;  /* Interrupt Mask Register Offset 0x06AE */
    volatile uint32_t REG_01AB; /* Register Offset 0x06AC - mcu_periph Register 427 */
    volatile uint32_t CTRL_01AB; /* Control Register Offset 0x06AE */
    volatile uint32_t STAT_01AB; /* Status Register Offset 0x06B0 */
    volatile uint32_t INT_01AB;  /* Interrupt Mask Register Offset 0x06B2 */
    volatile uint32_t REG_01AC; /* Register Offset 0x06B0 - mcu_periph Register 428 */
    volatile uint32_t CTRL_01AC; /* Control Register Offset 0x06B2 */
    volatile uint32_t STAT_01AC; /* Status Register Offset 0x06B4 */
    volatile uint32_t INT_01AC;  /* Interrupt Mask Register Offset 0x06B6 */
    volatile uint32_t REG_01AD; /* Register Offset 0x06B4 - mcu_periph Register 429 */
    volatile uint32_t CTRL_01AD; /* Control Register Offset 0x06B6 */
    volatile uint32_t STAT_01AD; /* Status Register Offset 0x06B8 */
    volatile uint32_t INT_01AD;  /* Interrupt Mask Register Offset 0x06BA */
    volatile uint32_t REG_01AE; /* Register Offset 0x06B8 - mcu_periph Register 430 */
    volatile uint32_t CTRL_01AE; /* Control Register Offset 0x06BA */
    volatile uint32_t STAT_01AE; /* Status Register Offset 0x06BC */
    volatile uint32_t INT_01AE;  /* Interrupt Mask Register Offset 0x06BE */
    volatile uint32_t REG_01AF; /* Register Offset 0x06BC - mcu_periph Register 431 */
    volatile uint32_t CTRL_01AF; /* Control Register Offset 0x06BE */
    volatile uint32_t STAT_01AF; /* Status Register Offset 0x06C0 */
    volatile uint32_t INT_01AF;  /* Interrupt Mask Register Offset 0x06C2 */
    volatile uint32_t REG_01B0; /* Register Offset 0x06C0 - mcu_periph Register 432 */
    volatile uint32_t CTRL_01B0; /* Control Register Offset 0x06C2 */
    volatile uint32_t STAT_01B0; /* Status Register Offset 0x06C4 */
    volatile uint32_t INT_01B0;  /* Interrupt Mask Register Offset 0x06C6 */
    volatile uint32_t REG_01B1; /* Register Offset 0x06C4 - mcu_periph Register 433 */
    volatile uint32_t CTRL_01B1; /* Control Register Offset 0x06C6 */
    volatile uint32_t STAT_01B1; /* Status Register Offset 0x06C8 */
    volatile uint32_t INT_01B1;  /* Interrupt Mask Register Offset 0x06CA */
    volatile uint32_t REG_01B2; /* Register Offset 0x06C8 - mcu_periph Register 434 */
    volatile uint32_t CTRL_01B2; /* Control Register Offset 0x06CA */
    volatile uint32_t STAT_01B2; /* Status Register Offset 0x06CC */
    volatile uint32_t INT_01B2;  /* Interrupt Mask Register Offset 0x06CE */
    volatile uint32_t REG_01B3; /* Register Offset 0x06CC - mcu_periph Register 435 */
    volatile uint32_t CTRL_01B3; /* Control Register Offset 0x06CE */
    volatile uint32_t STAT_01B3; /* Status Register Offset 0x06D0 */
    volatile uint32_t INT_01B3;  /* Interrupt Mask Register Offset 0x06D2 */
    volatile uint32_t REG_01B4; /* Register Offset 0x06D0 - mcu_periph Register 436 */
    volatile uint32_t CTRL_01B4; /* Control Register Offset 0x06D2 */
    volatile uint32_t STAT_01B4; /* Status Register Offset 0x06D4 */
    volatile uint32_t INT_01B4;  /* Interrupt Mask Register Offset 0x06D6 */
    volatile uint32_t REG_01B5; /* Register Offset 0x06D4 - mcu_periph Register 437 */
    volatile uint32_t CTRL_01B5; /* Control Register Offset 0x06D6 */
    volatile uint32_t STAT_01B5; /* Status Register Offset 0x06D8 */
    volatile uint32_t INT_01B5;  /* Interrupt Mask Register Offset 0x06DA */
    volatile uint32_t REG_01B6; /* Register Offset 0x06D8 - mcu_periph Register 438 */
    volatile uint32_t CTRL_01B6; /* Control Register Offset 0x06DA */
    volatile uint32_t STAT_01B6; /* Status Register Offset 0x06DC */
    volatile uint32_t INT_01B6;  /* Interrupt Mask Register Offset 0x06DE */
    volatile uint32_t REG_01B7; /* Register Offset 0x06DC - mcu_periph Register 439 */
    volatile uint32_t CTRL_01B7; /* Control Register Offset 0x06DE */
    volatile uint32_t STAT_01B7; /* Status Register Offset 0x06E0 */
    volatile uint32_t INT_01B7;  /* Interrupt Mask Register Offset 0x06E2 */
    volatile uint32_t REG_01B8; /* Register Offset 0x06E0 - mcu_periph Register 440 */
    volatile uint32_t CTRL_01B8; /* Control Register Offset 0x06E2 */
    volatile uint32_t STAT_01B8; /* Status Register Offset 0x06E4 */
    volatile uint32_t INT_01B8;  /* Interrupt Mask Register Offset 0x06E6 */
    volatile uint32_t REG_01B9; /* Register Offset 0x06E4 - mcu_periph Register 441 */
    volatile uint32_t CTRL_01B9; /* Control Register Offset 0x06E6 */
    volatile uint32_t STAT_01B9; /* Status Register Offset 0x06E8 */
    volatile uint32_t INT_01B9;  /* Interrupt Mask Register Offset 0x06EA */
    volatile uint32_t REG_01BA; /* Register Offset 0x06E8 - mcu_periph Register 442 */
    volatile uint32_t CTRL_01BA; /* Control Register Offset 0x06EA */
    volatile uint32_t STAT_01BA; /* Status Register Offset 0x06EC */
    volatile uint32_t INT_01BA;  /* Interrupt Mask Register Offset 0x06EE */
    volatile uint32_t REG_01BB; /* Register Offset 0x06EC - mcu_periph Register 443 */
    volatile uint32_t CTRL_01BB; /* Control Register Offset 0x06EE */
    volatile uint32_t STAT_01BB; /* Status Register Offset 0x06F0 */
    volatile uint32_t INT_01BB;  /* Interrupt Mask Register Offset 0x06F2 */
    volatile uint32_t REG_01BC; /* Register Offset 0x06F0 - mcu_periph Register 444 */
    volatile uint32_t CTRL_01BC; /* Control Register Offset 0x06F2 */
    volatile uint32_t STAT_01BC; /* Status Register Offset 0x06F4 */
    volatile uint32_t INT_01BC;  /* Interrupt Mask Register Offset 0x06F6 */
    volatile uint32_t REG_01BD; /* Register Offset 0x06F4 - mcu_periph Register 445 */
    volatile uint32_t CTRL_01BD; /* Control Register Offset 0x06F6 */
    volatile uint32_t STAT_01BD; /* Status Register Offset 0x06F8 */
    volatile uint32_t INT_01BD;  /* Interrupt Mask Register Offset 0x06FA */
    volatile uint32_t REG_01BE; /* Register Offset 0x06F8 - mcu_periph Register 446 */
    volatile uint32_t CTRL_01BE; /* Control Register Offset 0x06FA */
    volatile uint32_t STAT_01BE; /* Status Register Offset 0x06FC */
    volatile uint32_t INT_01BE;  /* Interrupt Mask Register Offset 0x06FE */
    volatile uint32_t REG_01BF; /* Register Offset 0x06FC - mcu_periph Register 447 */
    volatile uint32_t CTRL_01BF; /* Control Register Offset 0x06FE */
    volatile uint32_t STAT_01BF; /* Status Register Offset 0x0700 */
    volatile uint32_t INT_01BF;  /* Interrupt Mask Register Offset 0x0702 */
    volatile uint32_t REG_01C0; /* Register Offset 0x0700 - mcu_periph Register 448 */
    volatile uint32_t CTRL_01C0; /* Control Register Offset 0x0702 */
    volatile uint32_t STAT_01C0; /* Status Register Offset 0x0704 */
    volatile uint32_t INT_01C0;  /* Interrupt Mask Register Offset 0x0706 */
    volatile uint32_t REG_01C1; /* Register Offset 0x0704 - mcu_periph Register 449 */
    volatile uint32_t CTRL_01C1; /* Control Register Offset 0x0706 */
    volatile uint32_t STAT_01C1; /* Status Register Offset 0x0708 */
    volatile uint32_t INT_01C1;  /* Interrupt Mask Register Offset 0x070A */
} MCU_PERIPH_TypeDef;

#define MCU_PERIPH_REG_0_MASK (1UL << 0)
#define MCU_PERIPH_REG_0_SHIFT (0)
#define MCU_PERIPH_REG_0_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_0_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_1_MASK (1UL << 1)
#define MCU_PERIPH_REG_1_SHIFT (1)
#define MCU_PERIPH_REG_1_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_1_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_2_MASK (1UL << 2)
#define MCU_PERIPH_REG_2_SHIFT (2)
#define MCU_PERIPH_REG_2_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_2_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_3_MASK (1UL << 3)
#define MCU_PERIPH_REG_3_SHIFT (3)
#define MCU_PERIPH_REG_3_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_3_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_4_MASK (1UL << 4)
#define MCU_PERIPH_REG_4_SHIFT (4)
#define MCU_PERIPH_REG_4_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_4_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_5_MASK (1UL << 5)
#define MCU_PERIPH_REG_5_SHIFT (5)
#define MCU_PERIPH_REG_5_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_5_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_6_MASK (1UL << 6)
#define MCU_PERIPH_REG_6_SHIFT (6)
#define MCU_PERIPH_REG_6_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_6_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_7_MASK (1UL << 7)
#define MCU_PERIPH_REG_7_SHIFT (7)
#define MCU_PERIPH_REG_7_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_7_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_8_MASK (1UL << 8)
#define MCU_PERIPH_REG_8_SHIFT (8)
#define MCU_PERIPH_REG_8_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_8_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_9_MASK (1UL << 9)
#define MCU_PERIPH_REG_9_SHIFT (9)
#define MCU_PERIPH_REG_9_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_9_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_10_MASK (1UL << 10)
#define MCU_PERIPH_REG_10_SHIFT (10)
#define MCU_PERIPH_REG_10_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_10_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_11_MASK (1UL << 11)
#define MCU_PERIPH_REG_11_SHIFT (11)
#define MCU_PERIPH_REG_11_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_11_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_12_MASK (1UL << 12)
#define MCU_PERIPH_REG_12_SHIFT (12)
#define MCU_PERIPH_REG_12_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_12_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_13_MASK (1UL << 13)
#define MCU_PERIPH_REG_13_SHIFT (13)
#define MCU_PERIPH_REG_13_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_13_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_14_MASK (1UL << 14)
#define MCU_PERIPH_REG_14_SHIFT (14)
#define MCU_PERIPH_REG_14_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_14_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_15_MASK (1UL << 15)
#define MCU_PERIPH_REG_15_SHIFT (15)
#define MCU_PERIPH_REG_15_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_15_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_16_MASK (1UL << 16)
#define MCU_PERIPH_REG_16_SHIFT (0)
#define MCU_PERIPH_REG_16_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_16_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_17_MASK (1UL << 17)
#define MCU_PERIPH_REG_17_SHIFT (1)
#define MCU_PERIPH_REG_17_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_17_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_18_MASK (1UL << 18)
#define MCU_PERIPH_REG_18_SHIFT (2)
#define MCU_PERIPH_REG_18_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_18_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_19_MASK (1UL << 19)
#define MCU_PERIPH_REG_19_SHIFT (3)
#define MCU_PERIPH_REG_19_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_19_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_20_MASK (1UL << 20)
#define MCU_PERIPH_REG_20_SHIFT (4)
#define MCU_PERIPH_REG_20_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_20_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_21_MASK (1UL << 21)
#define MCU_PERIPH_REG_21_SHIFT (5)
#define MCU_PERIPH_REG_21_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_21_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_22_MASK (1UL << 22)
#define MCU_PERIPH_REG_22_SHIFT (6)
#define MCU_PERIPH_REG_22_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_22_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_23_MASK (1UL << 23)
#define MCU_PERIPH_REG_23_SHIFT (7)
#define MCU_PERIPH_REG_23_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_23_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_24_MASK (1UL << 24)
#define MCU_PERIPH_REG_24_SHIFT (8)
#define MCU_PERIPH_REG_24_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_24_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_25_MASK (1UL << 25)
#define MCU_PERIPH_REG_25_SHIFT (9)
#define MCU_PERIPH_REG_25_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_25_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_26_MASK (1UL << 26)
#define MCU_PERIPH_REG_26_SHIFT (10)
#define MCU_PERIPH_REG_26_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_26_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_27_MASK (1UL << 27)
#define MCU_PERIPH_REG_27_SHIFT (11)
#define MCU_PERIPH_REG_27_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_27_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_28_MASK (1UL << 28)
#define MCU_PERIPH_REG_28_SHIFT (12)
#define MCU_PERIPH_REG_28_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_28_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_29_MASK (1UL << 29)
#define MCU_PERIPH_REG_29_SHIFT (13)
#define MCU_PERIPH_REG_29_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_29_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_30_MASK (1UL << 30)
#define MCU_PERIPH_REG_30_SHIFT (14)
#define MCU_PERIPH_REG_30_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_30_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_31_MASK (1UL << 31)
#define MCU_PERIPH_REG_31_SHIFT (15)
#define MCU_PERIPH_REG_31_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_31_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_32_MASK (1UL << 0)
#define MCU_PERIPH_REG_32_SHIFT (0)
#define MCU_PERIPH_REG_32_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_32_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_33_MASK (1UL << 1)
#define MCU_PERIPH_REG_33_SHIFT (1)
#define MCU_PERIPH_REG_33_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_33_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_34_MASK (1UL << 2)
#define MCU_PERIPH_REG_34_SHIFT (2)
#define MCU_PERIPH_REG_34_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_34_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_35_MASK (1UL << 3)
#define MCU_PERIPH_REG_35_SHIFT (3)
#define MCU_PERIPH_REG_35_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_35_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_36_MASK (1UL << 4)
#define MCU_PERIPH_REG_36_SHIFT (4)
#define MCU_PERIPH_REG_36_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_36_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_37_MASK (1UL << 5)
#define MCU_PERIPH_REG_37_SHIFT (5)
#define MCU_PERIPH_REG_37_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_37_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_38_MASK (1UL << 6)
#define MCU_PERIPH_REG_38_SHIFT (6)
#define MCU_PERIPH_REG_38_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_38_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_39_MASK (1UL << 7)
#define MCU_PERIPH_REG_39_SHIFT (7)
#define MCU_PERIPH_REG_39_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_39_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_40_MASK (1UL << 8)
#define MCU_PERIPH_REG_40_SHIFT (8)
#define MCU_PERIPH_REG_40_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_40_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_41_MASK (1UL << 9)
#define MCU_PERIPH_REG_41_SHIFT (9)
#define MCU_PERIPH_REG_41_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_41_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_42_MASK (1UL << 10)
#define MCU_PERIPH_REG_42_SHIFT (10)
#define MCU_PERIPH_REG_42_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_42_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_43_MASK (1UL << 11)
#define MCU_PERIPH_REG_43_SHIFT (11)
#define MCU_PERIPH_REG_43_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_43_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_44_MASK (1UL << 12)
#define MCU_PERIPH_REG_44_SHIFT (12)
#define MCU_PERIPH_REG_44_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_44_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_45_MASK (1UL << 13)
#define MCU_PERIPH_REG_45_SHIFT (13)
#define MCU_PERIPH_REG_45_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_45_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_46_MASK (1UL << 14)
#define MCU_PERIPH_REG_46_SHIFT (14)
#define MCU_PERIPH_REG_46_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_46_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_47_MASK (1UL << 15)
#define MCU_PERIPH_REG_47_SHIFT (15)
#define MCU_PERIPH_REG_47_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_47_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_48_MASK (1UL << 16)
#define MCU_PERIPH_REG_48_SHIFT (0)
#define MCU_PERIPH_REG_48_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_48_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_49_MASK (1UL << 17)
#define MCU_PERIPH_REG_49_SHIFT (1)
#define MCU_PERIPH_REG_49_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_49_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_50_MASK (1UL << 18)
#define MCU_PERIPH_REG_50_SHIFT (2)
#define MCU_PERIPH_REG_50_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_50_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_51_MASK (1UL << 19)
#define MCU_PERIPH_REG_51_SHIFT (3)
#define MCU_PERIPH_REG_51_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_51_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_52_MASK (1UL << 20)
#define MCU_PERIPH_REG_52_SHIFT (4)
#define MCU_PERIPH_REG_52_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_52_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_53_MASK (1UL << 21)
#define MCU_PERIPH_REG_53_SHIFT (5)
#define MCU_PERIPH_REG_53_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_53_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_54_MASK (1UL << 22)
#define MCU_PERIPH_REG_54_SHIFT (6)
#define MCU_PERIPH_REG_54_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_54_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_55_MASK (1UL << 23)
#define MCU_PERIPH_REG_55_SHIFT (7)
#define MCU_PERIPH_REG_55_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_55_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_56_MASK (1UL << 24)
#define MCU_PERIPH_REG_56_SHIFT (8)
#define MCU_PERIPH_REG_56_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_56_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_57_MASK (1UL << 25)
#define MCU_PERIPH_REG_57_SHIFT (9)
#define MCU_PERIPH_REG_57_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_57_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_58_MASK (1UL << 26)
#define MCU_PERIPH_REG_58_SHIFT (10)
#define MCU_PERIPH_REG_58_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_58_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_59_MASK (1UL << 27)
#define MCU_PERIPH_REG_59_SHIFT (11)
#define MCU_PERIPH_REG_59_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_59_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_60_MASK (1UL << 28)
#define MCU_PERIPH_REG_60_SHIFT (12)
#define MCU_PERIPH_REG_60_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_60_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_61_MASK (1UL << 29)
#define MCU_PERIPH_REG_61_SHIFT (13)
#define MCU_PERIPH_REG_61_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_61_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_62_MASK (1UL << 30)
#define MCU_PERIPH_REG_62_SHIFT (14)
#define MCU_PERIPH_REG_62_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_62_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_63_MASK (1UL << 31)
#define MCU_PERIPH_REG_63_SHIFT (15)
#define MCU_PERIPH_REG_63_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_63_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_64_MASK (1UL << 0)
#define MCU_PERIPH_REG_64_SHIFT (0)
#define MCU_PERIPH_REG_64_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_64_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_65_MASK (1UL << 1)
#define MCU_PERIPH_REG_65_SHIFT (1)
#define MCU_PERIPH_REG_65_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_65_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_66_MASK (1UL << 2)
#define MCU_PERIPH_REG_66_SHIFT (2)
#define MCU_PERIPH_REG_66_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_66_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_67_MASK (1UL << 3)
#define MCU_PERIPH_REG_67_SHIFT (3)
#define MCU_PERIPH_REG_67_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_67_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_68_MASK (1UL << 4)
#define MCU_PERIPH_REG_68_SHIFT (4)
#define MCU_PERIPH_REG_68_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_68_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_69_MASK (1UL << 5)
#define MCU_PERIPH_REG_69_SHIFT (5)
#define MCU_PERIPH_REG_69_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_69_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_70_MASK (1UL << 6)
#define MCU_PERIPH_REG_70_SHIFT (6)
#define MCU_PERIPH_REG_70_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_70_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_71_MASK (1UL << 7)
#define MCU_PERIPH_REG_71_SHIFT (7)
#define MCU_PERIPH_REG_71_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_71_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_72_MASK (1UL << 8)
#define MCU_PERIPH_REG_72_SHIFT (8)
#define MCU_PERIPH_REG_72_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_72_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_73_MASK (1UL << 9)
#define MCU_PERIPH_REG_73_SHIFT (9)
#define MCU_PERIPH_REG_73_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_73_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_74_MASK (1UL << 10)
#define MCU_PERIPH_REG_74_SHIFT (10)
#define MCU_PERIPH_REG_74_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_74_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_75_MASK (1UL << 11)
#define MCU_PERIPH_REG_75_SHIFT (11)
#define MCU_PERIPH_REG_75_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_75_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_76_MASK (1UL << 12)
#define MCU_PERIPH_REG_76_SHIFT (12)
#define MCU_PERIPH_REG_76_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_76_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_77_MASK (1UL << 13)
#define MCU_PERIPH_REG_77_SHIFT (13)
#define MCU_PERIPH_REG_77_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_77_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_78_MASK (1UL << 14)
#define MCU_PERIPH_REG_78_SHIFT (14)
#define MCU_PERIPH_REG_78_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_78_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_79_MASK (1UL << 15)
#define MCU_PERIPH_REG_79_SHIFT (15)
#define MCU_PERIPH_REG_79_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_79_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_80_MASK (1UL << 16)
#define MCU_PERIPH_REG_80_SHIFT (0)
#define MCU_PERIPH_REG_80_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_80_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_81_MASK (1UL << 17)
#define MCU_PERIPH_REG_81_SHIFT (1)
#define MCU_PERIPH_REG_81_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_81_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_82_MASK (1UL << 18)
#define MCU_PERIPH_REG_82_SHIFT (2)
#define MCU_PERIPH_REG_82_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_82_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_83_MASK (1UL << 19)
#define MCU_PERIPH_REG_83_SHIFT (3)
#define MCU_PERIPH_REG_83_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_83_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_84_MASK (1UL << 20)
#define MCU_PERIPH_REG_84_SHIFT (4)
#define MCU_PERIPH_REG_84_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_84_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_85_MASK (1UL << 21)
#define MCU_PERIPH_REG_85_SHIFT (5)
#define MCU_PERIPH_REG_85_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_85_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_86_MASK (1UL << 22)
#define MCU_PERIPH_REG_86_SHIFT (6)
#define MCU_PERIPH_REG_86_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_86_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_87_MASK (1UL << 23)
#define MCU_PERIPH_REG_87_SHIFT (7)
#define MCU_PERIPH_REG_87_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_87_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_88_MASK (1UL << 24)
#define MCU_PERIPH_REG_88_SHIFT (8)
#define MCU_PERIPH_REG_88_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_88_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_89_MASK (1UL << 25)
#define MCU_PERIPH_REG_89_SHIFT (9)
#define MCU_PERIPH_REG_89_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_89_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_90_MASK (1UL << 26)
#define MCU_PERIPH_REG_90_SHIFT (10)
#define MCU_PERIPH_REG_90_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_90_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_91_MASK (1UL << 27)
#define MCU_PERIPH_REG_91_SHIFT (11)
#define MCU_PERIPH_REG_91_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_91_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_92_MASK (1UL << 28)
#define MCU_PERIPH_REG_92_SHIFT (12)
#define MCU_PERIPH_REG_92_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_92_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_93_MASK (1UL << 29)
#define MCU_PERIPH_REG_93_SHIFT (13)
#define MCU_PERIPH_REG_93_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_93_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_94_MASK (1UL << 30)
#define MCU_PERIPH_REG_94_SHIFT (14)
#define MCU_PERIPH_REG_94_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_94_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_95_MASK (1UL << 31)
#define MCU_PERIPH_REG_95_SHIFT (15)
#define MCU_PERIPH_REG_95_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_95_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_96_MASK (1UL << 0)
#define MCU_PERIPH_REG_96_SHIFT (0)
#define MCU_PERIPH_REG_96_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_96_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_97_MASK (1UL << 1)
#define MCU_PERIPH_REG_97_SHIFT (1)
#define MCU_PERIPH_REG_97_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_97_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_98_MASK (1UL << 2)
#define MCU_PERIPH_REG_98_SHIFT (2)
#define MCU_PERIPH_REG_98_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_98_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_99_MASK (1UL << 3)
#define MCU_PERIPH_REG_99_SHIFT (3)
#define MCU_PERIPH_REG_99_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_99_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_100_MASK (1UL << 4)
#define MCU_PERIPH_REG_100_SHIFT (4)
#define MCU_PERIPH_REG_100_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_100_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_101_MASK (1UL << 5)
#define MCU_PERIPH_REG_101_SHIFT (5)
#define MCU_PERIPH_REG_101_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_101_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_102_MASK (1UL << 6)
#define MCU_PERIPH_REG_102_SHIFT (6)
#define MCU_PERIPH_REG_102_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_102_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_103_MASK (1UL << 7)
#define MCU_PERIPH_REG_103_SHIFT (7)
#define MCU_PERIPH_REG_103_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_103_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_104_MASK (1UL << 8)
#define MCU_PERIPH_REG_104_SHIFT (8)
#define MCU_PERIPH_REG_104_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_104_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_105_MASK (1UL << 9)
#define MCU_PERIPH_REG_105_SHIFT (9)
#define MCU_PERIPH_REG_105_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_105_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_106_MASK (1UL << 10)
#define MCU_PERIPH_REG_106_SHIFT (10)
#define MCU_PERIPH_REG_106_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_106_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_107_MASK (1UL << 11)
#define MCU_PERIPH_REG_107_SHIFT (11)
#define MCU_PERIPH_REG_107_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_107_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_108_MASK (1UL << 12)
#define MCU_PERIPH_REG_108_SHIFT (12)
#define MCU_PERIPH_REG_108_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_108_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_109_MASK (1UL << 13)
#define MCU_PERIPH_REG_109_SHIFT (13)
#define MCU_PERIPH_REG_109_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_109_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_110_MASK (1UL << 14)
#define MCU_PERIPH_REG_110_SHIFT (14)
#define MCU_PERIPH_REG_110_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_110_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_111_MASK (1UL << 15)
#define MCU_PERIPH_REG_111_SHIFT (15)
#define MCU_PERIPH_REG_111_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_111_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_112_MASK (1UL << 16)
#define MCU_PERIPH_REG_112_SHIFT (0)
#define MCU_PERIPH_REG_112_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_112_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_113_MASK (1UL << 17)
#define MCU_PERIPH_REG_113_SHIFT (1)
#define MCU_PERIPH_REG_113_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_113_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_114_MASK (1UL << 18)
#define MCU_PERIPH_REG_114_SHIFT (2)
#define MCU_PERIPH_REG_114_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_114_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_115_MASK (1UL << 19)
#define MCU_PERIPH_REG_115_SHIFT (3)
#define MCU_PERIPH_REG_115_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_115_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_116_MASK (1UL << 20)
#define MCU_PERIPH_REG_116_SHIFT (4)
#define MCU_PERIPH_REG_116_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_116_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_117_MASK (1UL << 21)
#define MCU_PERIPH_REG_117_SHIFT (5)
#define MCU_PERIPH_REG_117_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_117_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_118_MASK (1UL << 22)
#define MCU_PERIPH_REG_118_SHIFT (6)
#define MCU_PERIPH_REG_118_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_118_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_119_MASK (1UL << 23)
#define MCU_PERIPH_REG_119_SHIFT (7)
#define MCU_PERIPH_REG_119_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_119_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_120_MASK (1UL << 24)
#define MCU_PERIPH_REG_120_SHIFT (8)
#define MCU_PERIPH_REG_120_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_120_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_121_MASK (1UL << 25)
#define MCU_PERIPH_REG_121_SHIFT (9)
#define MCU_PERIPH_REG_121_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_121_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_122_MASK (1UL << 26)
#define MCU_PERIPH_REG_122_SHIFT (10)
#define MCU_PERIPH_REG_122_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_122_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_123_MASK (1UL << 27)
#define MCU_PERIPH_REG_123_SHIFT (11)
#define MCU_PERIPH_REG_123_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_123_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_124_MASK (1UL << 28)
#define MCU_PERIPH_REG_124_SHIFT (12)
#define MCU_PERIPH_REG_124_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_124_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_125_MASK (1UL << 29)
#define MCU_PERIPH_REG_125_SHIFT (13)
#define MCU_PERIPH_REG_125_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_125_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_126_MASK (1UL << 30)
#define MCU_PERIPH_REG_126_SHIFT (14)
#define MCU_PERIPH_REG_126_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_126_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_127_MASK (1UL << 31)
#define MCU_PERIPH_REG_127_SHIFT (15)
#define MCU_PERIPH_REG_127_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_127_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_128_MASK (1UL << 0)
#define MCU_PERIPH_REG_128_SHIFT (0)
#define MCU_PERIPH_REG_128_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_128_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_129_MASK (1UL << 1)
#define MCU_PERIPH_REG_129_SHIFT (1)
#define MCU_PERIPH_REG_129_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_129_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_130_MASK (1UL << 2)
#define MCU_PERIPH_REG_130_SHIFT (2)
#define MCU_PERIPH_REG_130_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_130_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_131_MASK (1UL << 3)
#define MCU_PERIPH_REG_131_SHIFT (3)
#define MCU_PERIPH_REG_131_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_131_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_132_MASK (1UL << 4)
#define MCU_PERIPH_REG_132_SHIFT (4)
#define MCU_PERIPH_REG_132_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_132_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_133_MASK (1UL << 5)
#define MCU_PERIPH_REG_133_SHIFT (5)
#define MCU_PERIPH_REG_133_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_133_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_134_MASK (1UL << 6)
#define MCU_PERIPH_REG_134_SHIFT (6)
#define MCU_PERIPH_REG_134_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_134_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_135_MASK (1UL << 7)
#define MCU_PERIPH_REG_135_SHIFT (7)
#define MCU_PERIPH_REG_135_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_135_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_136_MASK (1UL << 8)
#define MCU_PERIPH_REG_136_SHIFT (8)
#define MCU_PERIPH_REG_136_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_136_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_137_MASK (1UL << 9)
#define MCU_PERIPH_REG_137_SHIFT (9)
#define MCU_PERIPH_REG_137_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_137_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_138_MASK (1UL << 10)
#define MCU_PERIPH_REG_138_SHIFT (10)
#define MCU_PERIPH_REG_138_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_138_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_139_MASK (1UL << 11)
#define MCU_PERIPH_REG_139_SHIFT (11)
#define MCU_PERIPH_REG_139_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_139_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_140_MASK (1UL << 12)
#define MCU_PERIPH_REG_140_SHIFT (12)
#define MCU_PERIPH_REG_140_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_140_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_141_MASK (1UL << 13)
#define MCU_PERIPH_REG_141_SHIFT (13)
#define MCU_PERIPH_REG_141_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_141_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_142_MASK (1UL << 14)
#define MCU_PERIPH_REG_142_SHIFT (14)
#define MCU_PERIPH_REG_142_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_142_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_143_MASK (1UL << 15)
#define MCU_PERIPH_REG_143_SHIFT (15)
#define MCU_PERIPH_REG_143_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_143_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_144_MASK (1UL << 16)
#define MCU_PERIPH_REG_144_SHIFT (0)
#define MCU_PERIPH_REG_144_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_144_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_145_MASK (1UL << 17)
#define MCU_PERIPH_REG_145_SHIFT (1)
#define MCU_PERIPH_REG_145_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_145_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_146_MASK (1UL << 18)
#define MCU_PERIPH_REG_146_SHIFT (2)
#define MCU_PERIPH_REG_146_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_146_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_147_MASK (1UL << 19)
#define MCU_PERIPH_REG_147_SHIFT (3)
#define MCU_PERIPH_REG_147_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_147_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_148_MASK (1UL << 20)
#define MCU_PERIPH_REG_148_SHIFT (4)
#define MCU_PERIPH_REG_148_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_148_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_149_MASK (1UL << 21)
#define MCU_PERIPH_REG_149_SHIFT (5)
#define MCU_PERIPH_REG_149_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_149_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_150_MASK (1UL << 22)
#define MCU_PERIPH_REG_150_SHIFT (6)
#define MCU_PERIPH_REG_150_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_150_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_151_MASK (1UL << 23)
#define MCU_PERIPH_REG_151_SHIFT (7)
#define MCU_PERIPH_REG_151_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_151_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_152_MASK (1UL << 24)
#define MCU_PERIPH_REG_152_SHIFT (8)
#define MCU_PERIPH_REG_152_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_152_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_153_MASK (1UL << 25)
#define MCU_PERIPH_REG_153_SHIFT (9)
#define MCU_PERIPH_REG_153_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_153_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_154_MASK (1UL << 26)
#define MCU_PERIPH_REG_154_SHIFT (10)
#define MCU_PERIPH_REG_154_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_154_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_155_MASK (1UL << 27)
#define MCU_PERIPH_REG_155_SHIFT (11)
#define MCU_PERIPH_REG_155_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_155_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_156_MASK (1UL << 28)
#define MCU_PERIPH_REG_156_SHIFT (12)
#define MCU_PERIPH_REG_156_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_156_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_157_MASK (1UL << 29)
#define MCU_PERIPH_REG_157_SHIFT (13)
#define MCU_PERIPH_REG_157_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_157_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_158_MASK (1UL << 30)
#define MCU_PERIPH_REG_158_SHIFT (14)
#define MCU_PERIPH_REG_158_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_158_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_159_MASK (1UL << 31)
#define MCU_PERIPH_REG_159_SHIFT (15)
#define MCU_PERIPH_REG_159_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_159_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_160_MASK (1UL << 0)
#define MCU_PERIPH_REG_160_SHIFT (0)
#define MCU_PERIPH_REG_160_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_160_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_161_MASK (1UL << 1)
#define MCU_PERIPH_REG_161_SHIFT (1)
#define MCU_PERIPH_REG_161_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_161_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_162_MASK (1UL << 2)
#define MCU_PERIPH_REG_162_SHIFT (2)
#define MCU_PERIPH_REG_162_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_162_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_163_MASK (1UL << 3)
#define MCU_PERIPH_REG_163_SHIFT (3)
#define MCU_PERIPH_REG_163_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_163_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_164_MASK (1UL << 4)
#define MCU_PERIPH_REG_164_SHIFT (4)
#define MCU_PERIPH_REG_164_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_164_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_165_MASK (1UL << 5)
#define MCU_PERIPH_REG_165_SHIFT (5)
#define MCU_PERIPH_REG_165_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_165_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_166_MASK (1UL << 6)
#define MCU_PERIPH_REG_166_SHIFT (6)
#define MCU_PERIPH_REG_166_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_166_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_167_MASK (1UL << 7)
#define MCU_PERIPH_REG_167_SHIFT (7)
#define MCU_PERIPH_REG_167_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_167_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_168_MASK (1UL << 8)
#define MCU_PERIPH_REG_168_SHIFT (8)
#define MCU_PERIPH_REG_168_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_168_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_169_MASK (1UL << 9)
#define MCU_PERIPH_REG_169_SHIFT (9)
#define MCU_PERIPH_REG_169_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_169_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_170_MASK (1UL << 10)
#define MCU_PERIPH_REG_170_SHIFT (10)
#define MCU_PERIPH_REG_170_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_170_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_171_MASK (1UL << 11)
#define MCU_PERIPH_REG_171_SHIFT (11)
#define MCU_PERIPH_REG_171_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_171_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_172_MASK (1UL << 12)
#define MCU_PERIPH_REG_172_SHIFT (12)
#define MCU_PERIPH_REG_172_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_172_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_173_MASK (1UL << 13)
#define MCU_PERIPH_REG_173_SHIFT (13)
#define MCU_PERIPH_REG_173_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_173_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_174_MASK (1UL << 14)
#define MCU_PERIPH_REG_174_SHIFT (14)
#define MCU_PERIPH_REG_174_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_174_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_175_MASK (1UL << 15)
#define MCU_PERIPH_REG_175_SHIFT (15)
#define MCU_PERIPH_REG_175_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_175_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_176_MASK (1UL << 16)
#define MCU_PERIPH_REG_176_SHIFT (0)
#define MCU_PERIPH_REG_176_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_176_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_177_MASK (1UL << 17)
#define MCU_PERIPH_REG_177_SHIFT (1)
#define MCU_PERIPH_REG_177_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_177_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_178_MASK (1UL << 18)
#define MCU_PERIPH_REG_178_SHIFT (2)
#define MCU_PERIPH_REG_178_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_178_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_179_MASK (1UL << 19)
#define MCU_PERIPH_REG_179_SHIFT (3)
#define MCU_PERIPH_REG_179_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_179_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_180_MASK (1UL << 20)
#define MCU_PERIPH_REG_180_SHIFT (4)
#define MCU_PERIPH_REG_180_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_180_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_181_MASK (1UL << 21)
#define MCU_PERIPH_REG_181_SHIFT (5)
#define MCU_PERIPH_REG_181_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_181_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_182_MASK (1UL << 22)
#define MCU_PERIPH_REG_182_SHIFT (6)
#define MCU_PERIPH_REG_182_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_182_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_183_MASK (1UL << 23)
#define MCU_PERIPH_REG_183_SHIFT (7)
#define MCU_PERIPH_REG_183_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_183_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_184_MASK (1UL << 24)
#define MCU_PERIPH_REG_184_SHIFT (8)
#define MCU_PERIPH_REG_184_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_184_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_185_MASK (1UL << 25)
#define MCU_PERIPH_REG_185_SHIFT (9)
#define MCU_PERIPH_REG_185_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_185_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_186_MASK (1UL << 26)
#define MCU_PERIPH_REG_186_SHIFT (10)
#define MCU_PERIPH_REG_186_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_186_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_187_MASK (1UL << 27)
#define MCU_PERIPH_REG_187_SHIFT (11)
#define MCU_PERIPH_REG_187_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_187_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_188_MASK (1UL << 28)
#define MCU_PERIPH_REG_188_SHIFT (12)
#define MCU_PERIPH_REG_188_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_188_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_189_MASK (1UL << 29)
#define MCU_PERIPH_REG_189_SHIFT (13)
#define MCU_PERIPH_REG_189_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_189_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_190_MASK (1UL << 30)
#define MCU_PERIPH_REG_190_SHIFT (14)
#define MCU_PERIPH_REG_190_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_190_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_191_MASK (1UL << 31)
#define MCU_PERIPH_REG_191_SHIFT (15)
#define MCU_PERIPH_REG_191_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_191_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_192_MASK (1UL << 0)
#define MCU_PERIPH_REG_192_SHIFT (0)
#define MCU_PERIPH_REG_192_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_192_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_193_MASK (1UL << 1)
#define MCU_PERIPH_REG_193_SHIFT (1)
#define MCU_PERIPH_REG_193_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_193_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_194_MASK (1UL << 2)
#define MCU_PERIPH_REG_194_SHIFT (2)
#define MCU_PERIPH_REG_194_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_194_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_195_MASK (1UL << 3)
#define MCU_PERIPH_REG_195_SHIFT (3)
#define MCU_PERIPH_REG_195_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_195_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_196_MASK (1UL << 4)
#define MCU_PERIPH_REG_196_SHIFT (4)
#define MCU_PERIPH_REG_196_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_196_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_197_MASK (1UL << 5)
#define MCU_PERIPH_REG_197_SHIFT (5)
#define MCU_PERIPH_REG_197_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_197_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_198_MASK (1UL << 6)
#define MCU_PERIPH_REG_198_SHIFT (6)
#define MCU_PERIPH_REG_198_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_198_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_199_MASK (1UL << 7)
#define MCU_PERIPH_REG_199_SHIFT (7)
#define MCU_PERIPH_REG_199_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_199_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_200_MASK (1UL << 8)
#define MCU_PERIPH_REG_200_SHIFT (8)
#define MCU_PERIPH_REG_200_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_200_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_201_MASK (1UL << 9)
#define MCU_PERIPH_REG_201_SHIFT (9)
#define MCU_PERIPH_REG_201_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_201_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_202_MASK (1UL << 10)
#define MCU_PERIPH_REG_202_SHIFT (10)
#define MCU_PERIPH_REG_202_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_202_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_203_MASK (1UL << 11)
#define MCU_PERIPH_REG_203_SHIFT (11)
#define MCU_PERIPH_REG_203_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_203_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_204_MASK (1UL << 12)
#define MCU_PERIPH_REG_204_SHIFT (12)
#define MCU_PERIPH_REG_204_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_204_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_205_MASK (1UL << 13)
#define MCU_PERIPH_REG_205_SHIFT (13)
#define MCU_PERIPH_REG_205_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_205_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_206_MASK (1UL << 14)
#define MCU_PERIPH_REG_206_SHIFT (14)
#define MCU_PERIPH_REG_206_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_206_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_207_MASK (1UL << 15)
#define MCU_PERIPH_REG_207_SHIFT (15)
#define MCU_PERIPH_REG_207_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_207_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_208_MASK (1UL << 16)
#define MCU_PERIPH_REG_208_SHIFT (0)
#define MCU_PERIPH_REG_208_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_208_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_209_MASK (1UL << 17)
#define MCU_PERIPH_REG_209_SHIFT (1)
#define MCU_PERIPH_REG_209_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_209_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_210_MASK (1UL << 18)
#define MCU_PERIPH_REG_210_SHIFT (2)
#define MCU_PERIPH_REG_210_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_210_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_211_MASK (1UL << 19)
#define MCU_PERIPH_REG_211_SHIFT (3)
#define MCU_PERIPH_REG_211_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_211_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_212_MASK (1UL << 20)
#define MCU_PERIPH_REG_212_SHIFT (4)
#define MCU_PERIPH_REG_212_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_212_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_213_MASK (1UL << 21)
#define MCU_PERIPH_REG_213_SHIFT (5)
#define MCU_PERIPH_REG_213_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_213_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_214_MASK (1UL << 22)
#define MCU_PERIPH_REG_214_SHIFT (6)
#define MCU_PERIPH_REG_214_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_214_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_215_MASK (1UL << 23)
#define MCU_PERIPH_REG_215_SHIFT (7)
#define MCU_PERIPH_REG_215_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_215_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_216_MASK (1UL << 24)
#define MCU_PERIPH_REG_216_SHIFT (8)
#define MCU_PERIPH_REG_216_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_216_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_217_MASK (1UL << 25)
#define MCU_PERIPH_REG_217_SHIFT (9)
#define MCU_PERIPH_REG_217_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_217_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_218_MASK (1UL << 26)
#define MCU_PERIPH_REG_218_SHIFT (10)
#define MCU_PERIPH_REG_218_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_218_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_219_MASK (1UL << 27)
#define MCU_PERIPH_REG_219_SHIFT (11)
#define MCU_PERIPH_REG_219_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_219_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_220_MASK (1UL << 28)
#define MCU_PERIPH_REG_220_SHIFT (12)
#define MCU_PERIPH_REG_220_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_220_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_221_MASK (1UL << 29)
#define MCU_PERIPH_REG_221_SHIFT (13)
#define MCU_PERIPH_REG_221_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_221_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_222_MASK (1UL << 30)
#define MCU_PERIPH_REG_222_SHIFT (14)
#define MCU_PERIPH_REG_222_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_222_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_223_MASK (1UL << 31)
#define MCU_PERIPH_REG_223_SHIFT (15)
#define MCU_PERIPH_REG_223_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_223_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_224_MASK (1UL << 0)
#define MCU_PERIPH_REG_224_SHIFT (0)
#define MCU_PERIPH_REG_224_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_224_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_225_MASK (1UL << 1)
#define MCU_PERIPH_REG_225_SHIFT (1)
#define MCU_PERIPH_REG_225_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_225_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_226_MASK (1UL << 2)
#define MCU_PERIPH_REG_226_SHIFT (2)
#define MCU_PERIPH_REG_226_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_226_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_227_MASK (1UL << 3)
#define MCU_PERIPH_REG_227_SHIFT (3)
#define MCU_PERIPH_REG_227_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_227_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_228_MASK (1UL << 4)
#define MCU_PERIPH_REG_228_SHIFT (4)
#define MCU_PERIPH_REG_228_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_228_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_229_MASK (1UL << 5)
#define MCU_PERIPH_REG_229_SHIFT (5)
#define MCU_PERIPH_REG_229_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_229_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_230_MASK (1UL << 6)
#define MCU_PERIPH_REG_230_SHIFT (6)
#define MCU_PERIPH_REG_230_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_230_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_231_MASK (1UL << 7)
#define MCU_PERIPH_REG_231_SHIFT (7)
#define MCU_PERIPH_REG_231_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_231_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_232_MASK (1UL << 8)
#define MCU_PERIPH_REG_232_SHIFT (8)
#define MCU_PERIPH_REG_232_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_232_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_233_MASK (1UL << 9)
#define MCU_PERIPH_REG_233_SHIFT (9)
#define MCU_PERIPH_REG_233_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_233_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_234_MASK (1UL << 10)
#define MCU_PERIPH_REG_234_SHIFT (10)
#define MCU_PERIPH_REG_234_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_234_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_235_MASK (1UL << 11)
#define MCU_PERIPH_REG_235_SHIFT (11)
#define MCU_PERIPH_REG_235_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_235_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_236_MASK (1UL << 12)
#define MCU_PERIPH_REG_236_SHIFT (12)
#define MCU_PERIPH_REG_236_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_236_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_237_MASK (1UL << 13)
#define MCU_PERIPH_REG_237_SHIFT (13)
#define MCU_PERIPH_REG_237_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_237_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_238_MASK (1UL << 14)
#define MCU_PERIPH_REG_238_SHIFT (14)
#define MCU_PERIPH_REG_238_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_238_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_239_MASK (1UL << 15)
#define MCU_PERIPH_REG_239_SHIFT (15)
#define MCU_PERIPH_REG_239_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_239_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_240_MASK (1UL << 16)
#define MCU_PERIPH_REG_240_SHIFT (0)
#define MCU_PERIPH_REG_240_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_240_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_241_MASK (1UL << 17)
#define MCU_PERIPH_REG_241_SHIFT (1)
#define MCU_PERIPH_REG_241_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_241_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_242_MASK (1UL << 18)
#define MCU_PERIPH_REG_242_SHIFT (2)
#define MCU_PERIPH_REG_242_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_242_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_243_MASK (1UL << 19)
#define MCU_PERIPH_REG_243_SHIFT (3)
#define MCU_PERIPH_REG_243_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_243_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_244_MASK (1UL << 20)
#define MCU_PERIPH_REG_244_SHIFT (4)
#define MCU_PERIPH_REG_244_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_244_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_245_MASK (1UL << 21)
#define MCU_PERIPH_REG_245_SHIFT (5)
#define MCU_PERIPH_REG_245_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_245_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_246_MASK (1UL << 22)
#define MCU_PERIPH_REG_246_SHIFT (6)
#define MCU_PERIPH_REG_246_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_246_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_247_MASK (1UL << 23)
#define MCU_PERIPH_REG_247_SHIFT (7)
#define MCU_PERIPH_REG_247_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_247_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_248_MASK (1UL << 24)
#define MCU_PERIPH_REG_248_SHIFT (8)
#define MCU_PERIPH_REG_248_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_248_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_249_MASK (1UL << 25)
#define MCU_PERIPH_REG_249_SHIFT (9)
#define MCU_PERIPH_REG_249_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_249_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_250_MASK (1UL << 26)
#define MCU_PERIPH_REG_250_SHIFT (10)
#define MCU_PERIPH_REG_250_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_250_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_251_MASK (1UL << 27)
#define MCU_PERIPH_REG_251_SHIFT (11)
#define MCU_PERIPH_REG_251_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_251_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_252_MASK (1UL << 28)
#define MCU_PERIPH_REG_252_SHIFT (12)
#define MCU_PERIPH_REG_252_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_252_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_253_MASK (1UL << 29)
#define MCU_PERIPH_REG_253_SHIFT (13)
#define MCU_PERIPH_REG_253_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_253_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_254_MASK (1UL << 30)
#define MCU_PERIPH_REG_254_SHIFT (14)
#define MCU_PERIPH_REG_254_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_254_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_255_MASK (1UL << 31)
#define MCU_PERIPH_REG_255_SHIFT (15)
#define MCU_PERIPH_REG_255_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_255_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_256_MASK (1UL << 0)
#define MCU_PERIPH_REG_256_SHIFT (0)
#define MCU_PERIPH_REG_256_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_256_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_257_MASK (1UL << 1)
#define MCU_PERIPH_REG_257_SHIFT (1)
#define MCU_PERIPH_REG_257_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_257_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_258_MASK (1UL << 2)
#define MCU_PERIPH_REG_258_SHIFT (2)
#define MCU_PERIPH_REG_258_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_258_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_259_MASK (1UL << 3)
#define MCU_PERIPH_REG_259_SHIFT (3)
#define MCU_PERIPH_REG_259_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_259_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_260_MASK (1UL << 4)
#define MCU_PERIPH_REG_260_SHIFT (4)
#define MCU_PERIPH_REG_260_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_260_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_261_MASK (1UL << 5)
#define MCU_PERIPH_REG_261_SHIFT (5)
#define MCU_PERIPH_REG_261_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_261_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_262_MASK (1UL << 6)
#define MCU_PERIPH_REG_262_SHIFT (6)
#define MCU_PERIPH_REG_262_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_262_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_263_MASK (1UL << 7)
#define MCU_PERIPH_REG_263_SHIFT (7)
#define MCU_PERIPH_REG_263_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_263_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_264_MASK (1UL << 8)
#define MCU_PERIPH_REG_264_SHIFT (8)
#define MCU_PERIPH_REG_264_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_264_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_265_MASK (1UL << 9)
#define MCU_PERIPH_REG_265_SHIFT (9)
#define MCU_PERIPH_REG_265_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_265_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_266_MASK (1UL << 10)
#define MCU_PERIPH_REG_266_SHIFT (10)
#define MCU_PERIPH_REG_266_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_266_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_267_MASK (1UL << 11)
#define MCU_PERIPH_REG_267_SHIFT (11)
#define MCU_PERIPH_REG_267_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_267_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_268_MASK (1UL << 12)
#define MCU_PERIPH_REG_268_SHIFT (12)
#define MCU_PERIPH_REG_268_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_268_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_269_MASK (1UL << 13)
#define MCU_PERIPH_REG_269_SHIFT (13)
#define MCU_PERIPH_REG_269_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_269_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_270_MASK (1UL << 14)
#define MCU_PERIPH_REG_270_SHIFT (14)
#define MCU_PERIPH_REG_270_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_270_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_271_MASK (1UL << 15)
#define MCU_PERIPH_REG_271_SHIFT (15)
#define MCU_PERIPH_REG_271_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_271_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_272_MASK (1UL << 16)
#define MCU_PERIPH_REG_272_SHIFT (0)
#define MCU_PERIPH_REG_272_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_272_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_273_MASK (1UL << 17)
#define MCU_PERIPH_REG_273_SHIFT (1)
#define MCU_PERIPH_REG_273_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_273_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_274_MASK (1UL << 18)
#define MCU_PERIPH_REG_274_SHIFT (2)
#define MCU_PERIPH_REG_274_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_274_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_275_MASK (1UL << 19)
#define MCU_PERIPH_REG_275_SHIFT (3)
#define MCU_PERIPH_REG_275_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_275_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_276_MASK (1UL << 20)
#define MCU_PERIPH_REG_276_SHIFT (4)
#define MCU_PERIPH_REG_276_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_276_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_277_MASK (1UL << 21)
#define MCU_PERIPH_REG_277_SHIFT (5)
#define MCU_PERIPH_REG_277_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_277_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_278_MASK (1UL << 22)
#define MCU_PERIPH_REG_278_SHIFT (6)
#define MCU_PERIPH_REG_278_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_278_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_279_MASK (1UL << 23)
#define MCU_PERIPH_REG_279_SHIFT (7)
#define MCU_PERIPH_REG_279_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_279_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_280_MASK (1UL << 24)
#define MCU_PERIPH_REG_280_SHIFT (8)
#define MCU_PERIPH_REG_280_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_280_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_281_MASK (1UL << 25)
#define MCU_PERIPH_REG_281_SHIFT (9)
#define MCU_PERIPH_REG_281_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_281_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_282_MASK (1UL << 26)
#define MCU_PERIPH_REG_282_SHIFT (10)
#define MCU_PERIPH_REG_282_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_282_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_283_MASK (1UL << 27)
#define MCU_PERIPH_REG_283_SHIFT (11)
#define MCU_PERIPH_REG_283_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_283_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_284_MASK (1UL << 28)
#define MCU_PERIPH_REG_284_SHIFT (12)
#define MCU_PERIPH_REG_284_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_284_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_285_MASK (1UL << 29)
#define MCU_PERIPH_REG_285_SHIFT (13)
#define MCU_PERIPH_REG_285_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_285_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_286_MASK (1UL << 30)
#define MCU_PERIPH_REG_286_SHIFT (14)
#define MCU_PERIPH_REG_286_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_286_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_287_MASK (1UL << 31)
#define MCU_PERIPH_REG_287_SHIFT (15)
#define MCU_PERIPH_REG_287_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_287_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_288_MASK (1UL << 0)
#define MCU_PERIPH_REG_288_SHIFT (0)
#define MCU_PERIPH_REG_288_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_288_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_289_MASK (1UL << 1)
#define MCU_PERIPH_REG_289_SHIFT (1)
#define MCU_PERIPH_REG_289_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_289_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_290_MASK (1UL << 2)
#define MCU_PERIPH_REG_290_SHIFT (2)
#define MCU_PERIPH_REG_290_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_290_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_291_MASK (1UL << 3)
#define MCU_PERIPH_REG_291_SHIFT (3)
#define MCU_PERIPH_REG_291_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_291_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_292_MASK (1UL << 4)
#define MCU_PERIPH_REG_292_SHIFT (4)
#define MCU_PERIPH_REG_292_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_292_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_293_MASK (1UL << 5)
#define MCU_PERIPH_REG_293_SHIFT (5)
#define MCU_PERIPH_REG_293_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_293_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_294_MASK (1UL << 6)
#define MCU_PERIPH_REG_294_SHIFT (6)
#define MCU_PERIPH_REG_294_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_294_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_295_MASK (1UL << 7)
#define MCU_PERIPH_REG_295_SHIFT (7)
#define MCU_PERIPH_REG_295_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_295_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_296_MASK (1UL << 8)
#define MCU_PERIPH_REG_296_SHIFT (8)
#define MCU_PERIPH_REG_296_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_296_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_297_MASK (1UL << 9)
#define MCU_PERIPH_REG_297_SHIFT (9)
#define MCU_PERIPH_REG_297_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_297_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_298_MASK (1UL << 10)
#define MCU_PERIPH_REG_298_SHIFT (10)
#define MCU_PERIPH_REG_298_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_298_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_299_MASK (1UL << 11)
#define MCU_PERIPH_REG_299_SHIFT (11)
#define MCU_PERIPH_REG_299_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_299_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_300_MASK (1UL << 12)
#define MCU_PERIPH_REG_300_SHIFT (12)
#define MCU_PERIPH_REG_300_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_300_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_301_MASK (1UL << 13)
#define MCU_PERIPH_REG_301_SHIFT (13)
#define MCU_PERIPH_REG_301_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_301_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_302_MASK (1UL << 14)
#define MCU_PERIPH_REG_302_SHIFT (14)
#define MCU_PERIPH_REG_302_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_302_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_303_MASK (1UL << 15)
#define MCU_PERIPH_REG_303_SHIFT (15)
#define MCU_PERIPH_REG_303_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_303_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_304_MASK (1UL << 16)
#define MCU_PERIPH_REG_304_SHIFT (0)
#define MCU_PERIPH_REG_304_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_304_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_305_MASK (1UL << 17)
#define MCU_PERIPH_REG_305_SHIFT (1)
#define MCU_PERIPH_REG_305_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_305_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_306_MASK (1UL << 18)
#define MCU_PERIPH_REG_306_SHIFT (2)
#define MCU_PERIPH_REG_306_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_306_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_307_MASK (1UL << 19)
#define MCU_PERIPH_REG_307_SHIFT (3)
#define MCU_PERIPH_REG_307_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_307_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_308_MASK (1UL << 20)
#define MCU_PERIPH_REG_308_SHIFT (4)
#define MCU_PERIPH_REG_308_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_308_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_309_MASK (1UL << 21)
#define MCU_PERIPH_REG_309_SHIFT (5)
#define MCU_PERIPH_REG_309_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_309_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_310_MASK (1UL << 22)
#define MCU_PERIPH_REG_310_SHIFT (6)
#define MCU_PERIPH_REG_310_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_310_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_311_MASK (1UL << 23)
#define MCU_PERIPH_REG_311_SHIFT (7)
#define MCU_PERIPH_REG_311_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_311_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_312_MASK (1UL << 24)
#define MCU_PERIPH_REG_312_SHIFT (8)
#define MCU_PERIPH_REG_312_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_312_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_313_MASK (1UL << 25)
#define MCU_PERIPH_REG_313_SHIFT (9)
#define MCU_PERIPH_REG_313_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_313_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_314_MASK (1UL << 26)
#define MCU_PERIPH_REG_314_SHIFT (10)
#define MCU_PERIPH_REG_314_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_314_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_315_MASK (1UL << 27)
#define MCU_PERIPH_REG_315_SHIFT (11)
#define MCU_PERIPH_REG_315_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_315_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_316_MASK (1UL << 28)
#define MCU_PERIPH_REG_316_SHIFT (12)
#define MCU_PERIPH_REG_316_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_316_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_317_MASK (1UL << 29)
#define MCU_PERIPH_REG_317_SHIFT (13)
#define MCU_PERIPH_REG_317_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_317_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_318_MASK (1UL << 30)
#define MCU_PERIPH_REG_318_SHIFT (14)
#define MCU_PERIPH_REG_318_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_318_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_319_MASK (1UL << 31)
#define MCU_PERIPH_REG_319_SHIFT (15)
#define MCU_PERIPH_REG_319_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_319_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_320_MASK (1UL << 0)
#define MCU_PERIPH_REG_320_SHIFT (0)
#define MCU_PERIPH_REG_320_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_320_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_321_MASK (1UL << 1)
#define MCU_PERIPH_REG_321_SHIFT (1)
#define MCU_PERIPH_REG_321_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_321_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_322_MASK (1UL << 2)
#define MCU_PERIPH_REG_322_SHIFT (2)
#define MCU_PERIPH_REG_322_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_322_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_323_MASK (1UL << 3)
#define MCU_PERIPH_REG_323_SHIFT (3)
#define MCU_PERIPH_REG_323_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_323_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_324_MASK (1UL << 4)
#define MCU_PERIPH_REG_324_SHIFT (4)
#define MCU_PERIPH_REG_324_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_324_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_325_MASK (1UL << 5)
#define MCU_PERIPH_REG_325_SHIFT (5)
#define MCU_PERIPH_REG_325_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_325_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_326_MASK (1UL << 6)
#define MCU_PERIPH_REG_326_SHIFT (6)
#define MCU_PERIPH_REG_326_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_326_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_327_MASK (1UL << 7)
#define MCU_PERIPH_REG_327_SHIFT (7)
#define MCU_PERIPH_REG_327_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_327_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_328_MASK (1UL << 8)
#define MCU_PERIPH_REG_328_SHIFT (8)
#define MCU_PERIPH_REG_328_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_328_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_329_MASK (1UL << 9)
#define MCU_PERIPH_REG_329_SHIFT (9)
#define MCU_PERIPH_REG_329_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_329_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_330_MASK (1UL << 10)
#define MCU_PERIPH_REG_330_SHIFT (10)
#define MCU_PERIPH_REG_330_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_330_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_331_MASK (1UL << 11)
#define MCU_PERIPH_REG_331_SHIFT (11)
#define MCU_PERIPH_REG_331_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_331_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_332_MASK (1UL << 12)
#define MCU_PERIPH_REG_332_SHIFT (12)
#define MCU_PERIPH_REG_332_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_332_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_333_MASK (1UL << 13)
#define MCU_PERIPH_REG_333_SHIFT (13)
#define MCU_PERIPH_REG_333_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_333_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_334_MASK (1UL << 14)
#define MCU_PERIPH_REG_334_SHIFT (14)
#define MCU_PERIPH_REG_334_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_334_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_335_MASK (1UL << 15)
#define MCU_PERIPH_REG_335_SHIFT (15)
#define MCU_PERIPH_REG_335_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_335_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_336_MASK (1UL << 16)
#define MCU_PERIPH_REG_336_SHIFT (0)
#define MCU_PERIPH_REG_336_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_336_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_337_MASK (1UL << 17)
#define MCU_PERIPH_REG_337_SHIFT (1)
#define MCU_PERIPH_REG_337_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_337_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_338_MASK (1UL << 18)
#define MCU_PERIPH_REG_338_SHIFT (2)
#define MCU_PERIPH_REG_338_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_338_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_339_MASK (1UL << 19)
#define MCU_PERIPH_REG_339_SHIFT (3)
#define MCU_PERIPH_REG_339_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_339_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_340_MASK (1UL << 20)
#define MCU_PERIPH_REG_340_SHIFT (4)
#define MCU_PERIPH_REG_340_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_340_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_341_MASK (1UL << 21)
#define MCU_PERIPH_REG_341_SHIFT (5)
#define MCU_PERIPH_REG_341_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_341_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_342_MASK (1UL << 22)
#define MCU_PERIPH_REG_342_SHIFT (6)
#define MCU_PERIPH_REG_342_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_342_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_343_MASK (1UL << 23)
#define MCU_PERIPH_REG_343_SHIFT (7)
#define MCU_PERIPH_REG_343_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_343_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_344_MASK (1UL << 24)
#define MCU_PERIPH_REG_344_SHIFT (8)
#define MCU_PERIPH_REG_344_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_344_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_345_MASK (1UL << 25)
#define MCU_PERIPH_REG_345_SHIFT (9)
#define MCU_PERIPH_REG_345_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_345_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_346_MASK (1UL << 26)
#define MCU_PERIPH_REG_346_SHIFT (10)
#define MCU_PERIPH_REG_346_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_346_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_347_MASK (1UL << 27)
#define MCU_PERIPH_REG_347_SHIFT (11)
#define MCU_PERIPH_REG_347_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_347_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_348_MASK (1UL << 28)
#define MCU_PERIPH_REG_348_SHIFT (12)
#define MCU_PERIPH_REG_348_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_348_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_349_MASK (1UL << 29)
#define MCU_PERIPH_REG_349_SHIFT (13)
#define MCU_PERIPH_REG_349_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_349_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_350_MASK (1UL << 30)
#define MCU_PERIPH_REG_350_SHIFT (14)
#define MCU_PERIPH_REG_350_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_350_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_351_MASK (1UL << 31)
#define MCU_PERIPH_REG_351_SHIFT (15)
#define MCU_PERIPH_REG_351_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_351_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_352_MASK (1UL << 0)
#define MCU_PERIPH_REG_352_SHIFT (0)
#define MCU_PERIPH_REG_352_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_352_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_353_MASK (1UL << 1)
#define MCU_PERIPH_REG_353_SHIFT (1)
#define MCU_PERIPH_REG_353_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_353_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_354_MASK (1UL << 2)
#define MCU_PERIPH_REG_354_SHIFT (2)
#define MCU_PERIPH_REG_354_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_354_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_355_MASK (1UL << 3)
#define MCU_PERIPH_REG_355_SHIFT (3)
#define MCU_PERIPH_REG_355_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_355_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_356_MASK (1UL << 4)
#define MCU_PERIPH_REG_356_SHIFT (4)
#define MCU_PERIPH_REG_356_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_356_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_357_MASK (1UL << 5)
#define MCU_PERIPH_REG_357_SHIFT (5)
#define MCU_PERIPH_REG_357_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_357_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_358_MASK (1UL << 6)
#define MCU_PERIPH_REG_358_SHIFT (6)
#define MCU_PERIPH_REG_358_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_358_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_359_MASK (1UL << 7)
#define MCU_PERIPH_REG_359_SHIFT (7)
#define MCU_PERIPH_REG_359_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_359_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_360_MASK (1UL << 8)
#define MCU_PERIPH_REG_360_SHIFT (8)
#define MCU_PERIPH_REG_360_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_360_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_361_MASK (1UL << 9)
#define MCU_PERIPH_REG_361_SHIFT (9)
#define MCU_PERIPH_REG_361_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_361_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_362_MASK (1UL << 10)
#define MCU_PERIPH_REG_362_SHIFT (10)
#define MCU_PERIPH_REG_362_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_362_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_363_MASK (1UL << 11)
#define MCU_PERIPH_REG_363_SHIFT (11)
#define MCU_PERIPH_REG_363_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_363_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_364_MASK (1UL << 12)
#define MCU_PERIPH_REG_364_SHIFT (12)
#define MCU_PERIPH_REG_364_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_364_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_365_MASK (1UL << 13)
#define MCU_PERIPH_REG_365_SHIFT (13)
#define MCU_PERIPH_REG_365_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_365_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_366_MASK (1UL << 14)
#define MCU_PERIPH_REG_366_SHIFT (14)
#define MCU_PERIPH_REG_366_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_366_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_367_MASK (1UL << 15)
#define MCU_PERIPH_REG_367_SHIFT (15)
#define MCU_PERIPH_REG_367_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_367_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_368_MASK (1UL << 16)
#define MCU_PERIPH_REG_368_SHIFT (0)
#define MCU_PERIPH_REG_368_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_368_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_369_MASK (1UL << 17)
#define MCU_PERIPH_REG_369_SHIFT (1)
#define MCU_PERIPH_REG_369_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_369_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_370_MASK (1UL << 18)
#define MCU_PERIPH_REG_370_SHIFT (2)
#define MCU_PERIPH_REG_370_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_370_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_371_MASK (1UL << 19)
#define MCU_PERIPH_REG_371_SHIFT (3)
#define MCU_PERIPH_REG_371_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_371_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_372_MASK (1UL << 20)
#define MCU_PERIPH_REG_372_SHIFT (4)
#define MCU_PERIPH_REG_372_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_372_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_373_MASK (1UL << 21)
#define MCU_PERIPH_REG_373_SHIFT (5)
#define MCU_PERIPH_REG_373_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_373_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_374_MASK (1UL << 22)
#define MCU_PERIPH_REG_374_SHIFT (6)
#define MCU_PERIPH_REG_374_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_374_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_375_MASK (1UL << 23)
#define MCU_PERIPH_REG_375_SHIFT (7)
#define MCU_PERIPH_REG_375_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_375_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_376_MASK (1UL << 24)
#define MCU_PERIPH_REG_376_SHIFT (8)
#define MCU_PERIPH_REG_376_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_376_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_377_MASK (1UL << 25)
#define MCU_PERIPH_REG_377_SHIFT (9)
#define MCU_PERIPH_REG_377_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_377_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_378_MASK (1UL << 26)
#define MCU_PERIPH_REG_378_SHIFT (10)
#define MCU_PERIPH_REG_378_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_378_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_379_MASK (1UL << 27)
#define MCU_PERIPH_REG_379_SHIFT (11)
#define MCU_PERIPH_REG_379_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_379_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_380_MASK (1UL << 28)
#define MCU_PERIPH_REG_380_SHIFT (12)
#define MCU_PERIPH_REG_380_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_380_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_381_MASK (1UL << 29)
#define MCU_PERIPH_REG_381_SHIFT (13)
#define MCU_PERIPH_REG_381_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_381_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_382_MASK (1UL << 30)
#define MCU_PERIPH_REG_382_SHIFT (14)
#define MCU_PERIPH_REG_382_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_382_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_383_MASK (1UL << 31)
#define MCU_PERIPH_REG_383_SHIFT (15)
#define MCU_PERIPH_REG_383_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_383_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_384_MASK (1UL << 0)
#define MCU_PERIPH_REG_384_SHIFT (0)
#define MCU_PERIPH_REG_384_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_384_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_385_MASK (1UL << 1)
#define MCU_PERIPH_REG_385_SHIFT (1)
#define MCU_PERIPH_REG_385_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_385_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_386_MASK (1UL << 2)
#define MCU_PERIPH_REG_386_SHIFT (2)
#define MCU_PERIPH_REG_386_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_386_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_387_MASK (1UL << 3)
#define MCU_PERIPH_REG_387_SHIFT (3)
#define MCU_PERIPH_REG_387_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_387_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_388_MASK (1UL << 4)
#define MCU_PERIPH_REG_388_SHIFT (4)
#define MCU_PERIPH_REG_388_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_388_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_389_MASK (1UL << 5)
#define MCU_PERIPH_REG_389_SHIFT (5)
#define MCU_PERIPH_REG_389_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_389_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_390_MASK (1UL << 6)
#define MCU_PERIPH_REG_390_SHIFT (6)
#define MCU_PERIPH_REG_390_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_390_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_391_MASK (1UL << 7)
#define MCU_PERIPH_REG_391_SHIFT (7)
#define MCU_PERIPH_REG_391_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_391_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_392_MASK (1UL << 8)
#define MCU_PERIPH_REG_392_SHIFT (8)
#define MCU_PERIPH_REG_392_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_392_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_393_MASK (1UL << 9)
#define MCU_PERIPH_REG_393_SHIFT (9)
#define MCU_PERIPH_REG_393_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_393_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_394_MASK (1UL << 10)
#define MCU_PERIPH_REG_394_SHIFT (10)
#define MCU_PERIPH_REG_394_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_394_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_395_MASK (1UL << 11)
#define MCU_PERIPH_REG_395_SHIFT (11)
#define MCU_PERIPH_REG_395_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_395_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_396_MASK (1UL << 12)
#define MCU_PERIPH_REG_396_SHIFT (12)
#define MCU_PERIPH_REG_396_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_396_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_397_MASK (1UL << 13)
#define MCU_PERIPH_REG_397_SHIFT (13)
#define MCU_PERIPH_REG_397_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_397_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_398_MASK (1UL << 14)
#define MCU_PERIPH_REG_398_SHIFT (14)
#define MCU_PERIPH_REG_398_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_398_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_399_MASK (1UL << 15)
#define MCU_PERIPH_REG_399_SHIFT (15)
#define MCU_PERIPH_REG_399_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_399_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_400_MASK (1UL << 16)
#define MCU_PERIPH_REG_400_SHIFT (0)
#define MCU_PERIPH_REG_400_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_400_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_401_MASK (1UL << 17)
#define MCU_PERIPH_REG_401_SHIFT (1)
#define MCU_PERIPH_REG_401_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_401_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_402_MASK (1UL << 18)
#define MCU_PERIPH_REG_402_SHIFT (2)
#define MCU_PERIPH_REG_402_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_402_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_403_MASK (1UL << 19)
#define MCU_PERIPH_REG_403_SHIFT (3)
#define MCU_PERIPH_REG_403_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_403_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_404_MASK (1UL << 20)
#define MCU_PERIPH_REG_404_SHIFT (4)
#define MCU_PERIPH_REG_404_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_404_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_405_MASK (1UL << 21)
#define MCU_PERIPH_REG_405_SHIFT (5)
#define MCU_PERIPH_REG_405_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_405_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_406_MASK (1UL << 22)
#define MCU_PERIPH_REG_406_SHIFT (6)
#define MCU_PERIPH_REG_406_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_406_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_407_MASK (1UL << 23)
#define MCU_PERIPH_REG_407_SHIFT (7)
#define MCU_PERIPH_REG_407_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_407_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_408_MASK (1UL << 24)
#define MCU_PERIPH_REG_408_SHIFT (8)
#define MCU_PERIPH_REG_408_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_408_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_409_MASK (1UL << 25)
#define MCU_PERIPH_REG_409_SHIFT (9)
#define MCU_PERIPH_REG_409_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_409_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_410_MASK (1UL << 26)
#define MCU_PERIPH_REG_410_SHIFT (10)
#define MCU_PERIPH_REG_410_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_410_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_411_MASK (1UL << 27)
#define MCU_PERIPH_REG_411_SHIFT (11)
#define MCU_PERIPH_REG_411_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_411_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_412_MASK (1UL << 28)
#define MCU_PERIPH_REG_412_SHIFT (12)
#define MCU_PERIPH_REG_412_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_412_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_413_MASK (1UL << 29)
#define MCU_PERIPH_REG_413_SHIFT (13)
#define MCU_PERIPH_REG_413_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_413_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_414_MASK (1UL << 30)
#define MCU_PERIPH_REG_414_SHIFT (14)
#define MCU_PERIPH_REG_414_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_414_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_415_MASK (1UL << 31)
#define MCU_PERIPH_REG_415_SHIFT (15)
#define MCU_PERIPH_REG_415_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_415_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_416_MASK (1UL << 0)
#define MCU_PERIPH_REG_416_SHIFT (0)
#define MCU_PERIPH_REG_416_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_416_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_417_MASK (1UL << 1)
#define MCU_PERIPH_REG_417_SHIFT (1)
#define MCU_PERIPH_REG_417_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_417_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_418_MASK (1UL << 2)
#define MCU_PERIPH_REG_418_SHIFT (2)
#define MCU_PERIPH_REG_418_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_418_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_419_MASK (1UL << 3)
#define MCU_PERIPH_REG_419_SHIFT (3)
#define MCU_PERIPH_REG_419_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_419_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_420_MASK (1UL << 4)
#define MCU_PERIPH_REG_420_SHIFT (4)
#define MCU_PERIPH_REG_420_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_420_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_421_MASK (1UL << 5)
#define MCU_PERIPH_REG_421_SHIFT (5)
#define MCU_PERIPH_REG_421_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_421_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_422_MASK (1UL << 6)
#define MCU_PERIPH_REG_422_SHIFT (6)
#define MCU_PERIPH_REG_422_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_422_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_423_MASK (1UL << 7)
#define MCU_PERIPH_REG_423_SHIFT (7)
#define MCU_PERIPH_REG_423_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_423_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_424_MASK (1UL << 8)
#define MCU_PERIPH_REG_424_SHIFT (8)
#define MCU_PERIPH_REG_424_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_424_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_425_MASK (1UL << 9)
#define MCU_PERIPH_REG_425_SHIFT (9)
#define MCU_PERIPH_REG_425_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_425_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_426_MASK (1UL << 10)
#define MCU_PERIPH_REG_426_SHIFT (10)
#define MCU_PERIPH_REG_426_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_426_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_427_MASK (1UL << 11)
#define MCU_PERIPH_REG_427_SHIFT (11)
#define MCU_PERIPH_REG_427_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_427_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_428_MASK (1UL << 12)
#define MCU_PERIPH_REG_428_SHIFT (12)
#define MCU_PERIPH_REG_428_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_428_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_429_MASK (1UL << 13)
#define MCU_PERIPH_REG_429_SHIFT (13)
#define MCU_PERIPH_REG_429_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_429_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_430_MASK (1UL << 14)
#define MCU_PERIPH_REG_430_SHIFT (14)
#define MCU_PERIPH_REG_430_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_430_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_431_MASK (1UL << 15)
#define MCU_PERIPH_REG_431_SHIFT (15)
#define MCU_PERIPH_REG_431_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_431_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_432_MASK (1UL << 16)
#define MCU_PERIPH_REG_432_SHIFT (0)
#define MCU_PERIPH_REG_432_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_432_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_433_MASK (1UL << 17)
#define MCU_PERIPH_REG_433_SHIFT (1)
#define MCU_PERIPH_REG_433_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_433_CLEAR (0x00000001UL << (1))
#define MCU_PERIPH_REG_434_MASK (1UL << 18)
#define MCU_PERIPH_REG_434_SHIFT (2)
#define MCU_PERIPH_REG_434_ENABLE (0x80000000UL >> (2))
#define MCU_PERIPH_REG_434_CLEAR (0x00000001UL << (2))
#define MCU_PERIPH_REG_435_MASK (1UL << 19)
#define MCU_PERIPH_REG_435_SHIFT (3)
#define MCU_PERIPH_REG_435_ENABLE (0x80000000UL >> (3))
#define MCU_PERIPH_REG_435_CLEAR (0x00000001UL << (3))
#define MCU_PERIPH_REG_436_MASK (1UL << 20)
#define MCU_PERIPH_REG_436_SHIFT (4)
#define MCU_PERIPH_REG_436_ENABLE (0x80000000UL >> (4))
#define MCU_PERIPH_REG_436_CLEAR (0x00000001UL << (4))
#define MCU_PERIPH_REG_437_MASK (1UL << 21)
#define MCU_PERIPH_REG_437_SHIFT (5)
#define MCU_PERIPH_REG_437_ENABLE (0x80000000UL >> (5))
#define MCU_PERIPH_REG_437_CLEAR (0x00000001UL << (5))
#define MCU_PERIPH_REG_438_MASK (1UL << 22)
#define MCU_PERIPH_REG_438_SHIFT (6)
#define MCU_PERIPH_REG_438_ENABLE (0x80000000UL >> (6))
#define MCU_PERIPH_REG_438_CLEAR (0x00000001UL << (6))
#define MCU_PERIPH_REG_439_MASK (1UL << 23)
#define MCU_PERIPH_REG_439_SHIFT (7)
#define MCU_PERIPH_REG_439_ENABLE (0x80000000UL >> (7))
#define MCU_PERIPH_REG_439_CLEAR (0x00000001UL << (7))
#define MCU_PERIPH_REG_440_MASK (1UL << 24)
#define MCU_PERIPH_REG_440_SHIFT (8)
#define MCU_PERIPH_REG_440_ENABLE (0x80000000UL >> (8))
#define MCU_PERIPH_REG_440_CLEAR (0x00000001UL << (8))
#define MCU_PERIPH_REG_441_MASK (1UL << 25)
#define MCU_PERIPH_REG_441_SHIFT (9)
#define MCU_PERIPH_REG_441_ENABLE (0x80000000UL >> (9))
#define MCU_PERIPH_REG_441_CLEAR (0x00000001UL << (9))
#define MCU_PERIPH_REG_442_MASK (1UL << 26)
#define MCU_PERIPH_REG_442_SHIFT (10)
#define MCU_PERIPH_REG_442_ENABLE (0x80000000UL >> (10))
#define MCU_PERIPH_REG_442_CLEAR (0x00000001UL << (10))
#define MCU_PERIPH_REG_443_MASK (1UL << 27)
#define MCU_PERIPH_REG_443_SHIFT (11)
#define MCU_PERIPH_REG_443_ENABLE (0x80000000UL >> (11))
#define MCU_PERIPH_REG_443_CLEAR (0x00000001UL << (11))
#define MCU_PERIPH_REG_444_MASK (1UL << 28)
#define MCU_PERIPH_REG_444_SHIFT (12)
#define MCU_PERIPH_REG_444_ENABLE (0x80000000UL >> (12))
#define MCU_PERIPH_REG_444_CLEAR (0x00000001UL << (12))
#define MCU_PERIPH_REG_445_MASK (1UL << 29)
#define MCU_PERIPH_REG_445_SHIFT (13)
#define MCU_PERIPH_REG_445_ENABLE (0x80000000UL >> (13))
#define MCU_PERIPH_REG_445_CLEAR (0x00000001UL << (13))
#define MCU_PERIPH_REG_446_MASK (1UL << 30)
#define MCU_PERIPH_REG_446_SHIFT (14)
#define MCU_PERIPH_REG_446_ENABLE (0x80000000UL >> (14))
#define MCU_PERIPH_REG_446_CLEAR (0x00000001UL << (14))
#define MCU_PERIPH_REG_447_MASK (1UL << 31)
#define MCU_PERIPH_REG_447_SHIFT (15)
#define MCU_PERIPH_REG_447_ENABLE (0x80000000UL >> (15))
#define MCU_PERIPH_REG_447_CLEAR (0x00000001UL << (15))
#define MCU_PERIPH_REG_448_MASK (1UL << 0)
#define MCU_PERIPH_REG_448_SHIFT (0)
#define MCU_PERIPH_REG_448_ENABLE (0x80000000UL >> (0))
#define MCU_PERIPH_REG_448_CLEAR (0x00000001UL << (0))
#define MCU_PERIPH_REG_449_MASK (1UL << 1)
#define MCU_PERIPH_REG_449_SHIFT (1)
#define MCU_PERIPH_REG_449_ENABLE (0x80000000UL >> (1))
#define MCU_PERIPH_REG_449_CLEAR (0x00000001UL << (1))

#endif /* MCU_PERIPH_REGISTERS_H */
