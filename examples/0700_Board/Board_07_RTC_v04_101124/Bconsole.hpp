//=================================================================================================
//                                  1. Функция: Вывод на консоль параметров контроллера
//=================================================================================================
void consoleHead(){
  RT_HW_console.clrHead();
  RT_HW_console.outHead(String(F("Тест Board_03_Simple Console v1.5 05.05.24")),'=');
  //RT_HW_console.outVar(String(__DATE__));
  RT_HW_console.outCR();
  String str;

  RT_HW_console.outTest(String(F("Board")),board);
  RT_HW_console.outHead(String(F("Основные параметры")));          RT_HW_console.mess.modePin='T';  
  RT_HW_console.outUnixTime();    
  RT_HW_console.outBoardParam();              
//-------------------------------------------------------------------------------------------------
  RT_HW_console.outHead(String(F("Дополнительные параметры")));    RT_HW_console.mess.modePin='T';  
  RT_HW_console.outBoardAdd(); 
//-------------------------------------------------------------------------------------------------
#if defined(RT_HW_TEST_PERMIT_CNS_HEAD_PINS)
  RT_HW_console.outHead(String(F("Доступные пины")));              RT_HW_console.mess.modePin='A';  
  RT_HW_console.outPinsAll();    
#endif
//-------------------------------------------------------------------------------------------------
#if defined(RT_HW_TEST_PERMIT_CNS_HEAD_LINK)
  RT_HW_console.outHead(String(F("Интерфейсы")));                  RT_HW_console.mess.modePin='T';  
  RT_HW_console.outHeadLink(); 
#endif
//-------------------------------------------------------------------------------------------------
#if defined(RT_HW_TEST_PERMIT_CNS_HEAD_TEST_PARAM)
  RT_HW_console.outHead(String(F("Системные,тестовые,cs пины")));  RT_HW_console.mess.modePin='T';  
  RT_HW_console.outPinsSystem(); 
  RT_HW_console.outPinsTest();     
  RT_HW_console.outPinsCS(); 
#endif
//-------------------------------------------------------------------------------------------------
#if defined(RT_HW_TEST_PERMIT_CNS_HEAD_UART)
  RT_HW_console.outHead(String(F("Устройства на UART")));          RT_HW_console.mess.modePin='T'; 
  RT_HW_console.outNumUART();    
#endif
//-------------------------------------------------------------------------------------------------
//#if defined(RT_HW_TEST_PERMIT_CNS_HEAD_SCAN_I2C)
  RT_HW_console.outHead(String(F("Сканирование i2c(bus=0)")));     RT_HW_console.mess.modeAdr='A';  
                                                                   RT_HW_console.outScanI2C(0);     
//#endif
//-------------------------------------------------------------------------------------------------  
   RT_HW_console.outLine('=');  
   headOk=1;
};
