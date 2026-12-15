#pragma once

// Mat's first version of Hardware autoconfig
#define HW_BREAKOUT 8
#define HW_20 7
#define HW_21 6

uint8_t get_HW_ID();
void initHW(uint8_t hwID);
/*
uint8_t get_PROG_LED_PIN(uint8_t hwID);
uint8_t get_PROG_LED_PIN_ACTIVE_ON(uint8_t hwID);
uint8_t get_PROG_BUTTON_PIN(uint8_t hwID);
uint8_t get_SAVE_INTERRUPT_PIN(uint8_t hwID);
*/

#ifdef DEVICE_UP1_GW_RS485
    #define BOARD_MASIFI_MODBUS_BREAKOUT 1
    #define SMARTMF_HARDWARE_REVISION_ID1_PIN -1
    #define SMARTMF_HARDWARE_REVISION_ID2_PIN -1
    #define SMARTMF_HARDWARE_REVISION_ID3_PIN -1    
    #define SMARTMF_MODBUS_RX_PIN RS485_UART_RX_PIN
    #define SMARTMF_MODBUS_TX_PIN RS485_UART_TX_PIN
    #define SMARTMF_MODBUS_DIR_PIN RS485_UART_DIR_PIN
#endif
