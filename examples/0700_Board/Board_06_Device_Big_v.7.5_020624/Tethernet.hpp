//=================================================================================================
//                                ФУНКЦИИ И ОБЪЕКТЫ ETHERNET 
//=================================================================================================
//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//                                    1.ETHERNET
//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//-------------------------------------------------------------------------------------------------
#if defined (RT_HW_TEST_PERMIT_ETHERNET1) 
//- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - 
//-------------------------------------------------------------------------------------------------
//                                    1.0. Подключение библиотеки, создание объектов
//-------------------------------------------------------------------------------------------------
  #include "RT_HW_ETHERNET_EXP.h"                             //--Подключение библиотеки  Ethernet(включает подключение flprogEthernet.h);  
  FLProgWiznetInterface             eth1;                     //--Создание объекта класса Ethernet;           
  #define FLPROG_WIZNET_INTERFACE1  eth1                      //--Для совместимости с FLProg; 
  RT_HW_ETHERNET_EXP                RT_HW_WIZNET_exp1;        //--Создание объекта дополнительного класса Ethernet (временно); 
//-------------------------------------------------------------------------------------------------
//                                    1.1. Настройка параметров Ethernet
//-------------------------------------------------------------------------------------------------
  void setParamEth1(){
    if(RT_HW_WIZNET_exp1.custom==1){return;}                             
    RT_HW_WIZNET_exp1.setParamDev(FLPROG_WIZNET_INTERFACE1,1,10);  //--id,номер Ethernet(1,2...),кол-во пропусков событий, номер шины SPI, CS);                            
  };
//-------------------------------------------------------------------------------------------------
//                                    1.2. Управление Ethernet
//-------------------------------------------------------------------------------------------------
  void poolEth1(){FLPROG_WIZNET_INTERFACE1.pool();}; 
//-------------------------------------------------------------------------------------------------
//                                    1.3. Проверка изменения состояния Ethernet
//-------------------------------------------------------------------------------------------------
  void checkStateEth1()
  {
       RT_HW_WIZNET_exp1.checkState(eth1);
    if(RT_HW_WIZNET_exp1.freshStatus)
    {
     ethIPnum1=RT_HW_Base.ethIpToNumber(eth1.localIP());  //--Получение IP адреса в формате uint32_t;
     for(uint8_t i=0; i<6; i++){macAdr1[i]=eth1.mac()[i];}
     ethReady1 =eth1.isReady(); 
     ethStatus1=eth1.getStatus();
     RT_HW_WIZNET_exp1.freshStatus=0; 
    }      
  };
//-------------------------------------------------------------------------------------------------
//                                    1.4. Вывод сообщений Ethernet на консоль
//                                 (для диагностирования и тестирования оборудования)
//-------------------------------------------------------------------------------------------------
  void messEth1(){RT_HW_WIZNET_exp1.mess(eth1);};
//- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
#else
//- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  void setParamEth1()   {;};    //==1.1.Установка параметров Ethernet 
  void poolEth1()       {;};    //==1.2.Управление Ethernet;
  void checkStateEth1() {;};    //--1.3.Проверка изменения состояния Ethernet;
  void messEth1()       {;};    //==1.4.Вывод диагностических сообщений (для тестирования оборудования);
#endif

//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//                                    2.ETHERNET
//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//-------------------------------------------------------------------------------------------------
#if defined (RT_HW_TEST_PERMIT_ETHERNET2) 
//- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - 
//-------------------------------------------------------------------------------------------------
//                                    2.0. Подключение библиотеки, создание объектов
//-------------------------------------------------------------------------------------------------
  #include "RT_HW_ETHERNET_EXP.h"                             //--Подключение библиотеки  Ethernet(включает подключение flprogEthernet.h);  
  FLProgWiznetInterface             eth2;                     //--Создание объекта класса Ethernet;           
  #define FLPROG_WIZNET_INTERFACE2  eth2                      //--Для совместимости с FLProg; 
  RT_HW_ETHERNET_EXP                RT_HW_WIZNET_exp2;        //--Создание объекта дополнительного класса Ethernet (временно); 
//-------------------------------------------------------------------------------------------------
//                                    2.1. Настройка параметров Ethernet
//-------------------------------------------------------------------------------------------------
  void setParamEth2(){
    if(RT_HW_WIZNET_exp2.custom==1){return;}                             
    RT_HW_WIZNET_exp2.setParamDev(eth2,2,10);  //--id,номер Ethernet(1,2...),кол-во пропусков событий, номер шины SPI, CS);                            
  };
//-------------------------------------------------------------------------------------------------
//                                    2.2. Управление Ethernet
//-------------------------------------------------------------------------------------------------
  void poolEth2(){eth2.pool();}; 
//-------------------------------------------------------------------------------------------------
//                                    2.3. Проверка изменения состояния Ethernet
//-------------------------------------------------------------------------------------------------
  void checkStateEth2()
  {
       RT_HW_WIZNET_exp2.checkState(eth2);
    if(RT_HW_WIZNET_exp2.freshStatus)
    {
     ethIPnum2=RT_HW_Base.ethIpToNumber(eth2.localIP());  //--Получение IP адреса в формате uint32_t;
     for(uint8_t i=0; i<6; i++){macAdr2[i]=eth2.mac()[i];}
     ethReady2 =eth2.isReady(); 
     ethStatus2=eth2.getStatus();
     RT_HW_WIZNET_exp2.freshStatus=0;
    }      
  };
//-------------------------------------------------------------------------------------------------
//                                    2.4. Вывод сообщений Ethernet на консоль
//                                 (для диагностирования и тестирования оборудования)
//-------------------------------------------------------------------------------------------------
  void messEth2(){RT_HW_WIZNET_exp2.mess(eth2);};
//- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
#else
//- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  void setParamEth2()   {;};    //==2.1.Установка параметров Ethernet 
  void poolEth2()       {;};    //==2.2.Управление Ethernet;
  void checkStateEth2() {;};    //--2.3.Проверка изменения состояния Ethernet;
  void messEth2()       {;};    //==2.4.Вывод диагностических сообщений (для тестирования оборудования);
#endif


//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//                                3. NTP-сервер (через Ethernet)
//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
#if defined(RT_HW_TEST_PERMIT_ETHERNET1) &&  defined(RT_HW_TEST_PERMIT_ETHERNET_NTP)
//- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -  
//-------------------------------------------------------------------------------------------------
//                                    3.0. Подключение библиотеки, создание объектов
//-------------------------------------------------------------------------------------------------
  #include "RT_HW_ETHERNET_NTP.h"               //++Подключение библиотеки  NTP (включает подключение flprogEthernet.h,RT_HW_ETHERNET.h);
  FLProgUdpClient         ethUDP(&eth1);        //++Создание объекта класса Ethernet UDP для использования сервером точного времени;
  RT_HW_ETHERNET_NTP      ethNTP;               //++Создание объекта данных NTP (со временем возможно уйдет в библиотеку flprogEthernet.h);
  RT_HW_STRUCT_SHED_TASK  shNTP;                //++Создание объекта управления вызовом NTP;
//-------------------------------------------------------------------------------------------------
//                                    3.1. Настройка параметров NTP-сервера
//-------------------------------------------------------------------------------------------------
  void setParamNtpEth()
  {
    if(ethNTP.custom==0)
    {       
      ethUDP.setDnsCacheStorageTime(600000);    //--Установка для клиента время хранения DNS кэша=10 минут (default=60000);
      RT_HW_Base.setTaskID(shNTP,'P',60000);    //--Настройка периодического вызова с период 60000ms(60сек)(default=5000);      
      ethNTP.custom=1;
    }
  };
//-------------------------------------------------------------------------------------------------
//                                    3.2. Управление NTP-сервером
//-------------------------------------------------------------------------------------------------
  void directNtpEth()
  { 
    RT_HW_Base.directTask(shNTP);               //--Установка флага запуска задачи "Запрос времени от NTP";      
    ethNTP.directNtpEth(eth1,ethUDP,shNTP.run);  //--Вызов                   задачи "Запрос времени от NTP";   
    if(ethNTP.fresh)
    {
       ethNTP.fresh=0; RT_HW_Base.unixID.timeUNIX=RT_HW_Base.unixID.timeUNIX_NTP=ethNTP.timeUNIX;       
    }
  };  //--Обновление времени от NTP сервера;
//-------------------------------------------------------------------------------------------------
//                                    3.3. Вывод сообщений NTP-сервера
//-------------------------------------------------------------------------------------------------
  void messNtpEth()
  {
    ethNTP.messNtpEth();
  };             
//-------------------------------------------------------------------------------------------------
//                                    3.4. Получение времени от NTP-сервера
//-------------------------------------------------------------------------------------------------
  uint32_t getTimeUnixNTP()
  {
    return ethNTP.timeUNIX;
  };
//- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
#else
//- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  void setParamNtpEth() {;};                        //==2.1.Установка параметров NTP;
  void directNtpEth()   {;};                        //==2.2.Управление NTP сервером;
  void checkDirNtpEth() {;};                        //==2.3.Вывод номера текущего этапа(для тестирования программного обеспечения);
  void messNtpEth(){;};                              //==2.4.Вывод диагностических сообщений (для тестирования оборудования);
  uint32_t getTimeUnixNTP(){return 0;}              //==2.5.Получение времени timeUNIX;
#endif

//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//                                4. Web-сервер (через Ethernet)
//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
#if defined (RT_HW_TEST_PERMIT_ETHERNET1) &&  defined(RT_HW_TEST_PERMIT_ETHERNET_SERVER)
//- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  FLProgEthernetServer    ethServer(&eth1,80); //--Создание объекта класса Ethernet Server;
  uint8_t  ethServerStatus = 255;
  uint8_t  ethServerError  = 255;
  uint8_t  ethServerfirst  = 0;
  bool     ethServerCurrentLineIsBlank;
  uint32_t ethServerTimeBegin;
  uint32_t ethServerTimePacket;
  char     ethServerChar;
  uint8_t  ethServerCntConnect=0, ethServerCntDisConnect=0; 
  uint8_t  ethServerFirst=0;
  uint8_t  ethServerIdx;
  IPAddress ethServerIP;
//-------------------------------------------------------------------------------------------------
void blankServerEth(FLProgEthernetServer &id,char sign=' ',uint8_t qnt=5){
  for(ethServerIdx=0; ethServerIdx<qnt; ethServerIdx++){id.print(sign);}} 
//=================================================================================================
// mode: =0 Нет вывода на консоль; =1-Только подключение/отключение; >=2 Все сообщения;
//=================================================================================================
void directServerEth(FLProgEthernetServer &id, uint8_t mode=0)
{
 if(!id.connected())       {return;}
 if(!id.available())       {return;}
   ethServerIP=eth1.localIP();
   ethServerCurrentLineIsBlank = true;
   ethServerTimeBegin=micros();
   while(id.connected()){
      if(id.available()){
          ethServerChar=id.read(); 
          if(mode>=2){Serial.write(ethServerChar);}
          if (ethServerChar=='\n' && ethServerCurrentLineIsBlank){
              //--Отправка стандартного HTTP заголовка ответа
              id.println("HTTP/1.1 200 OK");
              id.println("Content-Type: text/html");
              id.println("Connection: close");
              id.println("Refresh: 5");
              id.println();
              id.println("<!DOCTYPE HTML>");
              id.println("<html>");
//-------------------------------------------------------------------------------------------------
//
//-------------------------------------------------------------------------------------------------
           id.print("Core0=");        id.print(vSpeedMCUF0);   blankServerEth(id,'_',10);
           id.print("Core1=");        id.print(vSpeedMCUF1);   blankServerEth(id,'_',10);   
           id.print("MotorSec=");     id.print(RT_HW_Base.shed.cntSec);    id.println("<br />");
//-------------------------------------------------------------------------------------------------
           id.print("ADCF=");         id.print(vADCF);         blankServerEth(id,'_',10);
           id.print("A1_ADS115=");    id.print(vADS1115_A1f);  id.println("<br />");           
//-------------------------------------------------------------------------------------------------
           if(vAHTxx_ok){id.print("+");} else{id.print("-");}
           id.print("AHTx Temp=");    id.print(vAHTxx_Temp);   blankServerEth(id,'_',10); 
           id.print("Hum=");          id.print(vAHTxx_Hum);    id.println("<br />");
//-------------------------------------------------------------------------------------------------
           if(vSHT3x_ok){id.print("+");} else{id.print("-");}
           id.print("SHTx Temp=");    id.print(vSHT3x_Temp);   blankServerEth(id,' ',20);  
           id.print("  Hum=");        id.print(vSHT3x_Hum);    id.println("<br />");
//-------------------------------------------------------------------------------------------------          
        id.println("</html>");
        break;
      }
           if(ethServerChar=='\n'){ethServerCurrentLineIsBlank = true;}  // you're starting a new line
      else if(ethServerChar!='\r'){ethServerCurrentLineIsBlank = false;}
    }
  }
  id.stopConnection();
  ethServerCnt=ethServerCntDisConnect;
  ethServerTimePacket=RT_HW_Base.getPastMcs(ethServerTimeBegin);   
   if(mode>=1){//RT_HW_console.outBlank('-',9); 
               ethServerCntDisConnect++;
               RT_HW_console.outTest(String(F("SRV client")),++ethServerCntDisConnect,' ');
               RT_HW_console.outCurrentTime(1,'~'); 
               RT_HW_console.outTest(String(F(" time")),ethServerTimePacket,'E','U'); 
              }           
}
//=================================================================================================
//
//=================================================================================================
void messServerEth(FLProgEthernetServer &id)
{(void)id;
  if(ethServerFirst==0){if(RT_HW_console.getOk()){ethServerFirst=1; RT_HW_console.outHead(String(F("Ethernet->WEB-сервер")),'=');}}
//------------------------------------------------------------------------------------------------
  if(ethServerStatus!=id.getStatus())
  {
     ethServerStatus =id.getStatus(); 
     RT_HW_console.outTest(String(F("Server status")),ethServerStatus,';');
     RT_HW_console.outBlank(3);
     RT_HW_console.outTest(String(F("IP1")),RT_HW_Base.ethNumberIpToString(ethIPnum1),'E'); 
  }
//------------------------------------------------------------------------------------------------
  if(ethServerError!=id.getError())
  {
     ethServerError =id.getError();
     if(ethServerError!=0)
     {
      RT_HW_console.outTest(String(F("Server error")),ethServerError);
      RT_HW_console.outCR();
     }
   }
//------------------------------------------------------------------------------------------------
}; //--END messServerEth();
//================================================================================================
void directServerEth(uint8_t mode){directServerEth(ethServer,mode);}
void messServerEth()  {messServerEth(ethServer);}
//-------------------------------------------------------------------------------------------------
#else
void directServerEth(uint8_t mode){(void)mode;};
void messServerEth()  {;};
#endif
//=================================================================================================
