//=================================================================================================
//                                  1. Функция: Вывод на консоль параметров контроллера
//=================================================================================================
void consoleHead(){
#if defined(RT_HW_TEST_PERMIT_CNS_HEAD)    //--Консоль.Разрешение вывода заголовков;
  RT_HW_console.clrHead();
  RT_HW_console.outHead(String(F("Тест Board_05 Device Average v5.1 07.05.24")),'=');
//-------------------------------------------------------------------------------------------------
//RT_HW_console.outVar(String(F("Проект->")));                     RT_HW_console.outVar(String(F(__FILE__)),'E');
//-------------------------------------------------------------------------------------------------
#if defined(RT_HW_TEST_PERMIT_CNS_HEAD_MAIN)
  RT_HW_console.outHead(String(F("Основные параметры")));          RT_HW_console.mess.modePin='T';  
  RT_HW_console.outUnixTime();    
  RT_HW_console.outNameLibrary();   
  RT_HW_console.outBoardParam();              
#endif
//-------------------------------------------------------------------------------------------------
#if defined(RT_HW_TEST_PERMIT_CNS_HEAD_ADd)
  RT_HW_console.outHead(String(F("Дополнительные параметры")));    RT_HW_console.mess.modePin='T';  
  RT_HW_console.outBoardAdd(); 
#endif
//-------------------------------------------------------------------------------------------------
#if defined(RT_HW_TEST_PERMIT_CNS_HEAD_SHED)
  RT_HW_console.outHead(String(F("Параметры диспетчера задач")));  
  RT_HW_console.outShedulerParameters();
#endif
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
#if defined(RT_HW_TEST_PERMIT_CNS_HEAD_ETH)
  RT_HW_console.outTest(String(F("MAC")),RT_HW_Base.ethMacAdrToString(RT_HW_Base.board.mac),'E'); 
#endif
//-------------------------------------------------------------------------------------------------
#if defined(RT_HW_TEST_PERMIT_CNS_HEAD_SCAN_I2C)
  RT_HW_console.outHead(String(F("Сканирование i2c(bus=0)")));     RT_HW_console.mess.modeAdr='A';  
                                                                   RT_HW_console.outScanI2C(0);     
#endif
//-------------------------------------------------------------------------------------------------   
  RT_HW_console.outLine('+');  
#endif
};
