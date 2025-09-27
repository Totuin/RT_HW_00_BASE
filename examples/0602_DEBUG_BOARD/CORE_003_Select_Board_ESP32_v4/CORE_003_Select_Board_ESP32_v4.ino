  #include "RT_HW_BASE.h"
//#include "RT_HW_CONSOLE.h"
void setup() {
//=================================================================================================
//                          1. #if CONFIG_IDF_TARGET_ESP32xxx
//https://github.com/espressif/arduino-esp32/blob/master/cores/esp32/Esp.cpp
//=================================================================================================
#if      CONFIG_IDF_TARGET_ESP32
    #error  1.1.CONFIG_IDF_TARGET_ESP32 ok
#endif
//-------------------------------------------------------------------------------------------------
#if      CONFIG_IDF_TARGET_ESP32S2
    #error  1.2.CONFIG_IDF_TARGET_ESP32S2 ok
#endif
//-------------------------------------------------------------------------------------------------
#if      CONFIG_IDF_TARGET_ESP32S3
    #error 1.3.CONFIG_IDF_TARGET_ESP32S3 ok
#endif
//-------------------------------------------------------------------------------------------------
#if      CONFIG_IDF_TARGET_ESP32C2
    #error  1.4.CONFIG_IDF_TARGET_ESP32C2 ok
#endif
//-------------------------------------------------------------------------------------------------
#if      CONFIG_IDF_TARGET_ESP32C3
    #error  1.5.CONFIG_IDF_TARGET_ESP32C3 ok
#endif
//-------------------------------------------------------------------------------------------------
#if      CONFIG_IDF_TARGET_ESP32C6
    #error  1.6.CONFIG_IDF_TARGET_ESP32C6 ok
#endif
//-------------------------------------------------------------------------------------------------
#if      CONFIG_IDF_TARGET_ESP32H2
    #error  1.7.CONFIG_IDF_TARGET_ESP32H2 ok
#endif
//-------------------------------------------------------------------------------------------------
#if      CONFIG_IDF_TARGET_ESP32P4
    #error  1.8.CONFIG_IDF_TARGET_ESP32P4 ok
#endif
//=================================================================================================
//                          2. #if CONFIG_IDF_TARGET_ESP32xxx
//=================================================================================================
#if defined(RT_HW_ARCH_IDF_ESP32S)
    #error  2.1.RT_HW_ARCH_IDF_ESP32S ok
#endif
//-------------------------------------------------------------------------------------------------
#if defined(RT_HW_ARCH_IDF_ESP32C3)
    #error  2.2.RT_HW_ARCH_IDF_ESP32C3 ok
#endif
//-------------------------------------------------------------------------------------------------
#if defined(RT_HW_ARCH_IDF_ESP32S2)
    #error  2.3.RT_HW_ARCH_IDF_ESP32S2 ok
#endif
//-------------------------------------------------------------------------------------------------
#if defined(RT_HW_ARCH_IDF_ESP32S3)
    #error  2.4.RT_HW_ARCH_IDF_ESP32S3 ok
#endif 
//=================================================================================================
//                         3. #if defined(ARDUINO_ESP32_xxx)
//=================================================================================================
#if defined(ARDUINO_ESP32_DEV)
    #error 3.1.ARDUINO_ESP32_DEV ok
    #define BOARD_SELECT    
#endif
//-------------------------------------------------------------------------------------------------
#if defined(ARDUINO_ESP32S_DEV_BTH_EIS)
    #error  3.2.ARDUINO_ESP32S_DEV_BTH_EIS ok
    #define BOARD_SELECT    
#endif
//-------------------------------------------------------------------------------------------------
#if defined(ARDUINO_M5Stack_Core_ESP32_EIS)
    #error  3.3.ARDUINO_M5Stack_Core_ESP32_EIS ok
    #define BOARD_SELECT    
#endif
//-------------------------------------------------------------------------------------------------
#if defined(ARDUINO_M5Stack_ATOM_EIS)
    #error  3.4.ARDUINO_M5Stack_ATOM_EIS ok
    #define BOARD_SELECT    
#endif
//=================================================================================================
//                         4. #if defined(ARDUINO_ESP32C3_xxx)
//=================================================================================================
#if defined(ARDUINO_ESP32C3_DEV)
    #error  4.1.ARDUINO_ESP32C3_DEV ok
    #define BOARD_SELECT    
#endif
//-------------------------------------------------------------------------------------------------
#if defined(ARDUINO_ESP32C3_DEV_EIS)
    #error  4.2.ARDUINO_ESP32C3_DEV_EIS ok
    #define BOARD_SELECT    
#endif
//-------------------------------------------------------------------------------------------------
#if defined(ARDUINO_ESP32C3_STAMP_C3_EIS)
    #error  4.3.ARDUINO_ESP32C3_STAMP_C3_EIS ok
    #define BOARD_SELECT    
#endif
//-------------------------------------------------------------------------------------------------
#if defined(ARDUINO_ESP32C3_STAMP_C3U_EIS)
    #error  4.4.ARDUINO_ESP32C3_STAMP_C3U_EIS ok
    #define BOARD_SELECT    
#endif
//-------------------------------------------------------------------------------------------------
#if defined(ARDUINO_ESP32C3_TTGO_T_OI_PLUS_EIS)
    #error  4.5.ARDUINO_ESP32C3_TTGO_T_OI_PLUS_EIS ok
    #define BOARD_SELECT 
#endif
//-------------------------------------------------------------------------------------------------
#if defined(ARDUINO_ESP32C3_LUATOS_USB_EIS)
    #error  4.6.ARDUINO_ESP32C3_LUATOS_USB_EIS ok
#endif
//-------------------------------------------------------------------------------------------------
#if defined(ARDUINO_ESP32C3_LUATOS_CLASSIC_EIS)
    #error  4.7.ARDUINO_ESP32C3_LUATOS_CLASSIC_EIS ok
    #define BOARD_SELECT
#endif
//=================================================================================================
//                         5. #if defined(ARDUINO_ESP32S2_xxx)
//=================================================================================================
#if defined(ARDUINO_ESP32S2_DEV)
    #error  5.1.ARDUINO_ESP32S2_DEV ok
    #define BOARD_SELECT
#endif
//-------------------------------------------------------------------------------------------------
#if defined(ARDUINO_LOLIN_S2_PICO)
    #error  5.2.ARDUINO_LOLIN_S2_PICO ok
    #define BOARD_SELECT    
#endif
//-------------------------------------------------------------------------------------------------
#if defined(ARDUINO_LOLIN_S2_MINI)
    #error  5.3.ARDUINO_LOLIN_S2_MINI ok
    #define BOARD_SELECT
#endif
//-------------------------------------------------------------------------------------------------
#if defined(ARDUINO_LOLIN_S2_PRO)
    #error  5.4.ARDUINO_LOLIN_S2_PRO ok
#endif
//=================================================================================================
//                         6. #if defined(ARDUINO_ESP32S3_xxx)
//=================================================================================================
#if defined(ARDUINO_ESP32S3_DEV)
    #error  6.1.ARDUINO_ESP32S3_DEV ok
    #define BOARD_SELECT
#endif
//-------------------------------------------------------------------------------------------------
#if defined(ARDUINO_BANANA_PI_PICO_W_S3)
    #error  6.2.ARDUINO_BANANA_PI_PICO_W_S3 ok
    #define BOARD_SELECT    
#endif
//=================================================================================================
//                        10. #if defined(ARDUINO_ESP32_ANON_xxx)
//=================================================================================================
#if !defined(BOARD_SELECT)
    #error  10.1.ARDUINO_ESP32_ANON ok
    #define BOARD_SELECT   ESP32P4
#endif
//=================================================================================================
//                        20. #if defined(ARDUINO_ESP32_ANON_xxx)
//=================================================================================================
#if defined(RT_HW_PERMIT_PIN_ALL)
//    #error  20.1.RT_HW_PERMIT_PIN_ALL ok  
#endif
//=================================================================================================
} //--END setup()

void loop() {

}
