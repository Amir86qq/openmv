/*
 * SPDX-License-Identifier: MIT
 *
 * Copyright (C) 2013-2024 OpenMV, LLC.
 * 
 * Permission is hereby granted, free of charge, to any person obtaining a copy
 * of this software and associated documentation files (the "Software"), to deal
 * in the Software without restriction, including without limitation the rights
 * to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
 * copies of the Software, and to permit persons to whom the Software is
 * furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included in
 * all copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
 * AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
 * LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
 * OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN
 * THE SOFTWARE.
 *
 * Board configuration and pin definitions.
 */
#ifndef __BOARD_CONFIG_H__
#define __BOARD_CONFIG_H__

// Architecture info
// Note: Kept the PORTENTA name as requested, but updated to 32768 (32MB) SDRAM for your custom board.
#define OMV_BOARD_ARCH                      "PORTENTA H7 32768 SDRAM"    // 33 chars max
#define OMV_BOARD_TYPE                      "H7"
#define OMV_BOARD_UID_ADDR                  0x1FF1E800  // Unique ID address.
#define OMV_BOARD_UID_SIZE                  3           // Unique ID size in words.
#define OMV_BOARD_UID_OFFSET                4           // Bytes offset for multi-word UIDs.

// JPEG configuration.
#define OMV_JPEG_CODEC_ENABLE               (1)
#define OMV_JPEG_QUALITY_LOW                (50)
#define OMV_JPEG_QUALITY_HIGH               (90)
#define OMV_JPEG_QUALITY_THRESHOLD          (1920 * 1080 * 2)

// GPU Configuration
#define OMV_GPU_ENABLE                      (1)

// CSI drivers configuration.
#define OMV_OV2640_ENABLE                   (1)

#define OMV_OV5640_ENABLE                   (0)
#define OMV_OV5640_AF_ENABLE                (0)
#define OMV_OV5640_CLK_FREQ                 (12000000)
#define OMV_OV5640_PLL_CTRL2                (0x64)
#define OMV_OV5640_PLL_CTRL3                (0x13)

#define OMV_OV7725_ENABLE                   (0)
#define OMV_MT9V0XX_ENABLE                  (0)
#define OMV_OV9650_ENABLE                   (0)
#define OMV_MT9M114_ENABLE                  (0)
#define OMV_LEPTON_ENABLE                   (0)
#define OMV_PAG7920_ENABLE                  (0)
#define OMV_PAJ6100_ENABLE                  (0)
#define OMV_FROGEYE2020_ENABLE              (0)

// Removed Portenta specific Himax sensors
#define OMV_HM01B0_ENABLE                   (0)
#define OMV_HM0360_ENABLE                   (0)

// FIR drivers configuration.
#define OMV_FIR_MLX90621_ENABLE             (0)
#define OMV_FIR_MLX90640_ENABLE             (0)
#define OMV_FIR_MLX90641_ENABLE             (0)
#define OMV_FIR_AMG8833_ENABLE              (0)

// USB IRQn. (Custom board uses FS, Portenta used HS)
#define OMV_USB_IRQN                        (OTG_FS_IRQn)

// OpenMV protocol configuration.
// Removed HAS_WIFI, HAS_BT, HAS_ETH since custom board lacks them.
#define OMV_PROTOCOL_MAX_BUFFER_SIZE        (4096)
#define OMV_PROTOCOL_HW_CAPS                OMV_PROTOCOL_HW_CAPS_MAKE( \
        HAS_JPEG, HAS_DRAM, HAS_CRC, HAS_SD)

// Defined for cpu frequency scaling to override the revid.
#define OMV_MAX_CPU_FREQ                    (480)

// PLL1 480MHz for CPU, 48MHz for USB, SDMMC and FDCAN
// Custom Board HSE = 25MHz
#define OMV_OSC_PLL1M                       (5)
#define OMV_OSC_PLL1N                       (192)
#define OMV_OSC_PLL1P                       (2)
#define OMV_OSC_PLL1Q                       (20)
#define OMV_OSC_PLL1R                       (2)
#define OMV_OSC_PLL1VCI                     (RCC_PLL1VCIRANGE_2)
#define OMV_OSC_PLL1VCO                     (RCC_PLL1VCOWIDE)
#define OMV_OSC_PLL1FRAC                    (0)

// PLL2 200MHz for FMC and QSPI.
#define OMV_OSC_PLL2M                       (5)
#define OMV_OSC_PLL2N                       (80)
#define OMV_OSC_PLL2P                       (2)
#define OMV_OSC_PLL2Q                       (2)
#define OMV_OSC_PLL2R                       (2)
#define OMV_OSC_PLL2VCI                     (RCC_PLL2VCIRANGE_2)
#define OMV_OSC_PLL2VCO                     (RCC_PLL2VCOWIDE)
#define OMV_OSC_PLL2FRAC                    (0)

// PLL3 160MHz for ADC and SPI123
#define OMV_OSC_PLL3M                       (5)
#define OMV_OSC_PLL3N                       (64)
#define OMV_OSC_PLL3P                       (2)
#define OMV_OSC_PLL3Q                       (2)
#define OMV_OSC_PLL3R                       (2)
#define OMV_OSC_PLL3VCI                     (RCC_PLL3VCIRANGE_2)
#define OMV_OSC_PLL3VCO                     (RCC_PLL3VCOWIDE)
#define OMV_OSC_PLL3FRAC                    (0)

// Clock Sources
#define OMV_OSC_PLL_CLKSOURCE               RCC_PLLSOURCE_HSE
#define OMV_OSC_USB_CLKSOURCE               RCC_USBCLKSOURCE_HSI48
#define OMV_OSC_RNG_CLKSOURCE               RCC_RNGCLKSOURCE_HSI48
#define OMV_OSC_ADC_CLKSOURCE               RCC_ADCCLKSOURCE_PLL3
#define OMV_OSC_SPI123_CLKSOURCE            RCC_SPI123CLKSOURCE_PLL3

// HSE/HSI/CSI State
// Changed to HSE_ON because custom board uses a physical 25MHz crystal
#define OMV_OSC_HSE_STATE                   (RCC_HSE_ON)
#define OMV_OSC_HSI48_STATE                 (RCC_HSI48_ON)

// Flash Latency
#define OMV_FLASH_LATENCY                   (FLASH_LATENCY_2)

// Power supply configuration
// Custom board uses standard LDO
#define OMV_PWR_SUPPLY                      (PWR_LDO_SUPPLY)

// Linker script constants (see the linker script template stm32.ld.S).
#define OMV_MAIN_MEMORY                     SRAM1   // Data/BSS memory
#define OMV_STACK_MEMORY                    ITCM    // stack memory
#define OMV_STACK_SIZE                      (64K)
#define OMV_SB_MEMORY                       DRAM    // Streaming buffer memory.
#define OMV_SB_SIZE                         (1M)    // Streaming buffer size.
#define OMV_DMA_MEMORY                      SRAM3   // Misc DMA buffers memory.
#define OMV_DMA_MEMORY_D1                   SRAM0   // Domain 1 DMA buffers.
#define OMV_DMA_MEMORY_D2                   SRAM3   // Domain 2 DMA buffers.
#define OMV_DMA_MEMORY_D3                   SRAM4   // Domain 3 DMA buffers.
#define OMV_GC_BLOCK0_MEMORY                SRAM1   // Main GC block.
#define OMV_GC_BLOCK0_SIZE                  (232K)
#define OMV_GC_BLOCK1_MEMORY                DRAM    // Extra GC block 1.
#define OMV_GC_BLOCK1_SIZE                  (4M)
#define OMV_UMA_BLOCK0_MEMORY               DRAM    // Default UMA pool.
#define OMV_UMA_BLOCK0_SIZE                 (27M)
#define OMV_UMA_BLOCK0_FLAGS                (UMA_DEFAULT)
#define OMV_UMA_BLOCK1_MEMORY               SRAM0   // Fast UMA pool.
#define OMV_UMA_BLOCK1_SIZE                 (496K)
#define OMV_UMA_BLOCK1_FLAGS                (UMA_FAST | UMA_DTCM)
#define OMV_MSC_BUF_SIZE                    (2K)    // USB MSC bot data
#define OMV_LINE_BUF_SIZE                   (11 * 1024)    // Image line buffer round(2592 * 2BPP * 2 buffers).
#define OMV_VOSPI_DMA_BUFFER                ".dma_buffer"

// Memory map.
#define OMV_FLASH_ORIGIN                    0x08000000
#define OMV_FLASH_LENGTH                    2048K
#define OMV_DTCM_ORIGIN                     0x20000000    // Note accessible by CPU and MDMA only.
#define OMV_DTCM_LENGTH                     128K
#define OMV_ITCM_ORIGIN                     0x00000000
#define OMV_ITCM_LENGTH                     64K
#define OMV_SRAM0_ORIGIN                    0x24000000
#define OMV_SRAM0_LENGTH                    512K
#define OMV_SRAM1_ORIGIN                    0x30000000
#define OMV_SRAM1_LENGTH                    256K          // SRAM1 + SRAM2 + 1/2 SRAM3
#define OMV_SRAM3_ORIGIN                    0x30040000
#define OMV_SRAM3_LENGTH                    32K
#define OMV_SRAM4_ORIGIN                    0x38000000
#define OMV_SRAM4_LENGTH                    64K
#define OMV_DRAM_ORIGIN                     0xC0000000    // Custom board SDRAM Base
#define OMV_DRAM_LENGTH                     32M           // Custom board SDRAM Size

// Flash configuration.
#define OMV_FLASH_BOOT_ORIGIN               0x08000000
#define OMV_FLASH_BOOT_LENGTH               128K
#define OMV_FLASH_FFS_ORIGIN                0x08020000
#define OMV_FLASH_FFS_LENGTH                128K
#define OMV_FLASH_TXT_ORIGIN                0x08040000
#define OMV_FLASH_TXT_LENGTH                1792K

// ROMFS configuration.
#define OMV_ROMFS_PART0_ORIGIN              0x91800000
#define OMV_ROMFS_PART0_LENGTH              8M

// MDMA configuration
#define OMV_MDMA_CHANNEL_DCMI_0             (0)
#define OMV_MDMA_CHANNEL_DCMI_1             (1)
#define OMV_MDMA_CHANNEL_JPEG_IN            (7) // in has a lower pri than out
#define OMV_MDMA_CHANNEL_JPEG_OUT           (6) // out has a higher pri than in

// AXI QoS - Low-High (0:15) - default 0
#define OMV_AXI_QOS_MDMA_R_PRI              15    // Max pri to move data.
#define OMV_AXI_QOS_MDMA_W_PRI              15    // Max pri to move data.

// Enable additional GPIO ports. (Removed J and K since custom board doesn't use them).
#define OMV_GPIO_PORT_A_ENABLE              (1)
#define OMV_GPIO_PORT_B_ENABLE              (1)
#define OMV_GPIO_PORT_C_ENABLE              (1)
#define OMV_GPIO_PORT_D_ENABLE              (1)
#define OMV_GPIO_PORT_E_ENABLE              (1)
#define OMV_GPIO_PORT_F_ENABLE              (1)
#define OMV_GPIO_PORT_G_ENABLE              (1)
#define OMV_GPIO_PORT_H_ENABLE              (1)
#define OMV_GPIO_PORT_I_ENABLE              (1)

// CSI I2C bus
#define OMV_CSI_I2C_ID                      (1)
#define OMV_CSI_I2C_SPEED                   (OMV_I2C_SPEED_STANDARD)

// FIR I2C bus
#define OMV_FIR_I2C_ID                      (2)
#define OMV_FIR_I2C_SPEED                   (OMV_I2C_SPEED_FULL)

// Camera interface.
#define OMV_CSI_CLK_SOURCE                  (OMV_CSI_CLK_SOURCE_TIM)
#define OMV_CSI_CLK_FREQUENCY               (12000000)
#define OMV_CSI_TIM                         (TIM1)
#define OMV_CSI_TIM_PIN                     (&omv_pin_A8_TIM1)
#define OMV_CSI_TIM_CHANNEL                 (TIM_CHANNEL_1)
#define OMV_CSI_TIM_CLK_ENABLE()            __TIM1_CLK_ENABLE()
#define OMV_CSI_TIM_CLK_DISABLE()           __TIM1_CLK_DISABLE()
#define OMV_CSI_TIM_CLK_SLEEP_ENABLE()      __TIM1_CLK_SLEEP_ENABLE()
#define OMV_CSI_TIM_CLK_SLEEP_DISABLE()     __TIM1_CLK_SLEEP_DISABLE()
#define OMV_CSI_DMA_CHANNEL                 (DMA2_Stream1)
#define OMV_CSI_DMA_REQUEST                 (DMA_REQUEST_DCMI)
#define OMV_CSI_DMA_MEMCPY_ENABLE           (1)
#define OMV_CSI_HW_CROP_ENABLE              (1)

// Camera pins mapped according to your custom STM32H743II board schematic
#define OMV_CSI_D0_PIN                      (&omv_pin_C6_DCMI)
#define OMV_CSI_D1_PIN                      (&omv_pin_C7_DCMI)
#define OMV_CSI_D2_PIN                      (&omv_pin_C8_DCMI)
#define OMV_CSI_D3_PIN                      (&omv_pin_C9_DCMI)
#define OMV_CSI_D4_PIN                      (&omv_pin_E4_DCMI)
#define OMV_CSI_D5_PIN                      (&omv_pin_D3_DCMI)
#define OMV_CSI_D6_PIN                      (&omv_pin_E5_DCMI)
#define OMV_CSI_D7_PIN                      (&omv_pin_E6_DCMI)

#define OMV_CSI_HSYNC_PIN                   (&omv_pin_A4_DCMI)
#define OMV_CSI_VSYNC_PIN                   (&omv_pin_G9_DCMI)
#define OMV_CSI_PXCLK_PIN                   (&omv_pin_A6_DCMI)
#define OMV_CSI_RESET_PIN                   (&omv_pin_E2_GPIO)
#define OMV_CSI_POWER_PIN                   (&omv_pin_E3_GPIO)
#define OMV_CSI_RESET_DELAY                 (100)
#define OMV_CSI_POWER_DELAY                 (100)

// Physical I2C buses.

// I2C bus 1
#define OMV_I2C1_ID                         (1)
#define OMV_I2C1_SCL_PIN                    (&omv_pin_B6_I2C1)
#define OMV_I2C1_SDA_PIN                    (&omv_pin_B7_I2C1)

// I2C bus 2
#define OMV_I2C2_ID                         (2)
#define OMV_I2C2_SCL_PIN                    (&omv_pin_H4_I2C2)
#define OMV_I2C2_SDA_PIN                    (&omv_pin_H5_I2C2)

// Physical SPI buses.

// SPI bus 3
#define OMV_SPI3_ID                         (3)
#define OMV_SPI3_SCLK_PIN                   (&omv_pin_B3_SPI3)
#define OMV_SPI3_MISO_PIN                   (&omv_pin_B4_SPI3)
#define OMV_SPI3_MOSI_PIN                   (&omv_pin_B5_SPI3)
#define OMV_SPI3_SSEL_PIN                   (&omv_pin_I2_GPIO) // CS1 on PI2
#define OMV_SPI3_DMA_TX_CHANNEL             (DMA1_Stream7)
#define OMV_SPI3_DMA_TX_REQUEST             (DMA_REQUEST_SPI3_TX)
#define OMV_SPI3_DMA_RX_CHANNEL             (DMA1_Stream2)
#define OMV_SPI3_DMA_RX_REQUEST             (DMA_REQUEST_SPI3_RX)

#endif //__BOARD_CONFIG_H__
