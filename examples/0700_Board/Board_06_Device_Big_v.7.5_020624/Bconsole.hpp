
//=================================================================================================
//                    1. Функция: Вывод на консоль дополнительных параметров контроллера
//=================================================================================================
uint8_t dirCnsADD=0;
void consoleOutADD(){
if(dirCnsADD==0){if(RT_HW_console.dev.run){dirCnsADD=1; return;}}
if(dirCnsADD==1){
  #if defined(RT_HW_TEST_PERMIT_CNS_HEAD_SCAN_I2C)  
    if(RT_HW_console.outScanI2C(0))       {dirCnsADD=2; return;}
  #else
                                           dirCnsADD=2; return;
  #endif  
    }  
if(dirCnsADD==2){PLC_outParam();           dirCnsADD=4; return;}
if(dirCnsADD==4){return;}
};
//=================================================================================================
//                    2. Функция: Вывод на консоль основных параметров контроллера
//=================================================================================================
void consoleHead(){
#if defined(RT_HW_TEST_PERMIT_CNS_HEAD)    //--Консоль.Разрешение вывода заголовков;
  RT_HW_console.clrHead();
  RT_HW_console.outHead(String(F("Тест Board_06 Device Big v7.2 26.05.24")),'='); 
#if !defined(PLC_Select_OK)
  RT_HW_console.outHead(String(F("Тест стенда Ecoins")),'-'); 
#else
  RT_HW_console.outHead(String(F("Тест ПЛК Ecoins")),'-'); 
#endif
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
  RT_HW_console.outLine('+');
  //delay(100); 
#endif
};
