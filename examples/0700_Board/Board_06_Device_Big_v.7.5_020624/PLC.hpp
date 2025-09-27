//=================================================================================================
//                                  Параметры для PLC
//=================================================================================================  
//-------------------------------------------------------------------------------------------------
#if !defined(PLC_Select_MODE) && defined(RT_HW_TEST_PERMIT_PLC_OFF)
    #define  PLC_Select_MODE
    #define  PLC_Select_OK
    #include "RT_HW_PLC_OFF.h"                    //--Подключение библиотеки ПЛК OFF;
    RT_HW_PLC_OFF  PLC_dev;                       //--Объект PLC; 
void PLC_outParam(){
  RT_HW_console.outHead(PLC_dev.name,'+');
  RT_HW_console.outTest(String(F("PLC code")),PLC_dev.code,'E','U');
  RT_HW_console.outVar (String(F("PLC OFF")),'E');
  RT_HW_console.outLine('+');   
}
#endif
//-------------------------------------------------------------------------------------------------
#if !defined(PLC_Select_MODE) && defined(RT_HW_TEST_PERMIT_PLC_RP10)
    #define  PLC_Select_MODE
    #define  PLC_Select_OK    
    #include "RT_HW_PLC_RP2040_v10.h"             //--Подключение библиотеки ПЛК RP2040 v.1.0 (Стенд);
    RT_HW_PLC_RP2040_v10  PLC_dev;                //--Объект PLC;
    uint8_t modePLC=10, qntDOT=8;                 //--Код модели  ПЛК;
void PLC_outParam(){
  RT_HW_console.outHead(PLC_dev.name,'+');
  RT_HW_console.outTest(String(F("PLC code")),  PLC_dev.code,';','U');
  RT_HW_console.outTest(String(F(" qnt->DOT")), PLC_dev.qntDOT,',','U');  
  RT_HW_console.outTest(String(F(" DIN")),      PLC_dev.qntDIN,'E','U');  
  RT_HW_console.outVar(String(F("PLC cs 74HC165 DIN[bit:4-11]")),'='); RT_HW_console.outVar(PLC_dev.csDIN,'E',0,'P');
  RT_HW_console.outVar(String(F("PLC cs 74HС595 DOT[bit:4-11]")),'='); RT_HW_console.outVar(PLC_dev.csDOT,'E',0,'P');
  RT_HW_console.outLine('+'); 
}
#endif
//-------------------------------------------------------------------------------------------------
#if !defined(PLC_Select_MODE) && defined(RT_HW_TEST_PERMIT_PLC_RP55)
    #define  PLC_Select_MODE
    #define  PLC_Select_OK    
    #include "RT_HW_PLC_RP2040_v55.h"             //--Подключение библиотеки ПЛК RP2040 v.5.5;
    RT_HW_PLC_RP2040_v55  PLC_dev;                //--Объект PLC; 
void PLC_outParam(){
  RT_HW_console.outHead(PLC_dev.name,'+');
  RT_HW_console.outTest(String(F("PLC code")),  PLC_dev.code,';','U');
  RT_HW_console.outTest(String(F(" qnt->DOT")), PLC_dev.qntDOT,',','U');  
  RT_HW_console.outTest(String(F(" DIN")),      PLC_dev.qntDIN,'E','U');  
  RT_HW_console.outTestArr(String(F("PLC DIN pins[bit:0-3]")),      PLC_dev.pinDIN,4,';','P');
  RT_HW_console.outVar(String(F("PLC cs 74HC165 DIN[bit:4-11]")),'='); RT_HW_console.outVar(PLC_dev.csDIN,'E',0,'P');
  RT_HW_console.outTestArr(String(F("PLC DOT pins[bit:0-3]")),      PLC_dev.pinDOT,4,';','P');
  RT_HW_console.outVar(String(F("PLC cs 74HС595 DOT[bit:4-11]")),'='); RT_HW_console.outVar(PLC_dev.csDOT,'E',0,'P');
  RT_HW_console.outLine('+');  
}
#endif
//-------------------------------------------------------------------------------------------------
#if !defined(PLC_Select_MODE) && defined(RT_HW_TEST_PERMIT_PLC_RP60)
    #define  PLC_Select_MODE
    #define  PLC_Select_OK    
    #include "RT_HW_PLC_RP2040_v60.h"             //--Подключение библиотеки ПЛК RP2040 v.6.0;
    RT_HW_PLC_RP2040_v60  PLC_dev;                //--Объект PLC;
void PLC_outParam(){
  RT_HW_console.outHead(PLC_dev.name,'+');
  RT_HW_console.outTest(String(F("PLC code")),  PLC_dev.code,';','U');
  RT_HW_console.outTest(String(F(" qnt->DOT")), PLC_dev.qntDOT,',','U');  
  RT_HW_console.outTest(String(F(" DIN")),      PLC_dev.qntDIN,'E','U');  
  RT_HW_console.outTestArr(String(F("PLC DIN pins[bit:0-3]")),      PLC_dev.pinDIN,4,';','P');
  RT_HW_console.outVar(String(F("PLC cs 74HC165 DIN[bit:4-11]")),'='); RT_HW_console.outVar(PLC_dev.csDIN,'E',0,'P');
  RT_HW_console.outTestArr(String(F("PLC DOT pins[bit:0-3]")),      PLC_dev.pinDOT,4,';','P');
  RT_HW_console.outVar(String(F("PLC cs 74HС595 DOT[bit:4-11]")),'='); RT_HW_console.outVar(PLC_dev.csDOT,'E',0,'P');
  RT_HW_console.outLine('+'); 
}
#endif
//-------------------------------------------------------------------------------------------------
#if !defined(PLC_Select_MODE) && defined(RT_HW_TEST_PERMIT_PLC_RP65)
    #define  PLC_Select_MODE
    #define  PLC_Select_OK
    #include "RT_HW_PLC_RP2040_v65.h"             //--Подключение библиотеки ПЛК RP2040 v.6.5;
    RT_HW_PLC_RP2040_v65  PLC_dev;                //--Объект PLC;
void PLC_outParam(){
  RT_HW_console.outHead(PLC_dev.name,'+');
  RT_HW_console.outTest(String(F("PLC code")),  PLC_dev.code,  ';','U');
  RT_HW_console.outTest(String(F(" qnt->DOT")), PLC_dev.qntDOT,',','U');  
  RT_HW_console.outTest(String(F(" DIN")),      PLC_dev.qntDIN,'E','U');
  RT_HW_console.outTestArr(String(F("PLC DIN pins[bit:0-9]")),PLC_dev.pinDIN,10,'E','P');
  RT_HW_console.outTestArr(String(F("PLC DOT pins[bit:0-9]")),PLC_dev.pinDOT,10,'E','P');
  RT_HW_console.outLine('+');   
}
#endif
//-------------------------------------------------------------------------------------------------
#if !defined(PLC_Select_MODE) && defined(RT_HW_TEST_PERMIT_PLC_STM32F407V_v10)
    #define  PLC_Select_MODE
    #define  PLC_Select_OK
    #include "RT_HW_PLC_STM32F407V_v10.h"         //--Подключение библиотеки ПЛК STM32F407V v.1.0;
    RT_HW_PLC_STM32F407V_v10  PLC_dev;            //--Объект PLC; 
void PLC_outParam(){
  RT_HW_console.outHead(PLC_dev.name,'+');
  RT_HW_console.outTest(String(F("PLC code")),  PLC_dev.code,  ';','U');
  RT_HW_console.outTest(String(F(" qnt->DOT")), PLC_dev.qntDOT,',','U');  
  RT_HW_console.outTest(String(F(" DIN")),      PLC_dev.qntDIN,'E','U');    
  RT_HW_console.outTestArr(String(F("PLC DIN pins[bit:0-11]")),PLC_dev.pinDIN,12,'E','P');
  RT_HW_console.outTestArr(String(F("PLC DOT pins[bit:0-11]")),PLC_dev.pinDOT,12,'E','P');
  RT_HW_console.outLine('+'); 
}
#endif
//-------------------------------------------------------------------------------------------------
#if !defined(PLC_Select_MODE)
    #define  PLC_Select_MODE
    #include "RT_HW_PLC_OFF.h"                    //--Подключение библиотеки ПЛК OFF;
    RT_HW_PLC_OFF  PLC_dev;                       //--Объект PLC; 
void PLC_outParam(){
  RT_HW_console.outHead(PLC_dev.name,'+');
  RT_HW_console.outTest(String(F("PLC code")),  PLC_dev.code,';','U');
  RT_HW_console.outTest(String(F(" qnt->DOT")), PLC_dev.qntDOT,',','U');  
  RT_HW_console.outTest(String(F(" DIN")),      PLC_dev.qntDIN,'E','U');  
  RT_HW_console.outVar (String(F("PLC OFF")),'E');
  RT_HW_console.outLine('+');   
}
#endif
//-------------------------------------------------------------------------------------------------
