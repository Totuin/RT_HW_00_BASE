//-------------------------------------------------------------------------------------------------
#if !defined(RT_HW_testPermitDOT) && defined(RT_HW_BOARD_AVR_MEGA2560)
    #define  RT_HW_testPermitDOT
    #define  RT_HW_testQntDOT  8
    RT_HW_PIN_DIR_ID idPin[RT_HW_testQntDOT]; 
    uint8_t  pinDOT[]={22,23,24,25,26,27,28,29};    
    char     modeDOT='N';
    uint8_t  pinLed=13;
    uint8_t  numConsole=0;  
    String   board="MEGA 2560";
#endif
//-------------------------------------------------------------------------------------------------
#if !defined(RT_HW_testPermitDOT) && ((defined(RT_HW_CORE_STM32) && defined(RT_HW_PLC_FX3U_PERMIT)))
    #define  RT_HW_testPermitDOT
    #define  RT_HW_testQntDOT  16 
    RT_HW_PIN_DIR_ID idPin[RT_HW_testQntDOT]; 
    uint8_t  pinDOT[]={PC9,PC8,PA8,PA0,PB3,PD12,PB15,PA7,PA6,PA2,PB8,PB9,PE0,PE1,PC13,PE3}; 
    char     modeDOT='N';
    uint8_t  pinLed=PD10;  
    uint8_t  numConsole=5;
    String   board="PLC FX3U";
#endif
//-------------------------------------------------------------------------------------------------
#if !defined(RT_HW_testPermitDOT) && ((defined(RT_HW_CORE_STM32) && defined(RT_HW_PLC_STM407_20)))
    #define  RT_HW_testPermitDOT
    #define  RT_HW_testQntDOT  12 
    RT_HW_PIN_DIR_ID idPin[RT_HW_testQntDOT];
    uint8_t  pinDOT[]={PE0,PE1,PE2,PE3,PE4,PE5,PE6,PE7,PE8,PE9,PE10,PE11};
    char     modeDOT='O';    
    uint8_t  pinLed=PA1;
    uint8_t  numConsole=5;
    String   board="PLC STM32407-20";
#endif
//-------------------------------------------------------------------------------------------------
#if !defined(RT_HW_testPermitDOT) && (defined(RT_HW_CORE_RP2040))
    #define  RT_HW_testPermitDOT
    #define  RT_HW_testQntDOT  4 
    RT_HW_PIN_DIR_ID idPin[RT_HW_testQntDOT];
    uint8_t  pinDOT[]={2,3,6,7};
    char     modeDOT='N';      
    uint8_t  pinLed=25;
    uint8_t  numConsole=0;    
    String   board="RP2040";
    //-----------------------------
    #define  RT_HW_testPermit595 1
    uint8_t  csHC595=17;    
#endif
//-------------------------------------------------------------------------------------------------
#if !defined(RT_HW_testPermitDOT) 
    #define  RT_HW_testPermitDOT
    #define  RT_HW_testQntDOT  0  
    uint8_t  pinDOT[]={255,255};
    uint8_t  qntDOT=0;
    char     modeDOT='N';
    uint8_t  pinLed=255;      
    String   board="ANON";
#endif
//-------------------------------------------------------------------------------------------------- 
