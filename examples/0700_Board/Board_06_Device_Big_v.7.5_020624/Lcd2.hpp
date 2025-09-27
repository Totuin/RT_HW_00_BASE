//=================================================================================================
//                                    1.Lcd2
//=================================================================================================
#ifdef RT_HW_TEST_PERMIT_LCD2
//- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//=================================================================================================
//                     1.1.Объекты и переменные Lcd2.z
//=================================================================================================
  RT_HW_LCD44780_DEVICE_ID z2; uint8_t n2; 
  RT_HW_LCD44780_PARAM_ID  z2Blink;
  RT_HW_LCD44780_PARAM_ID  z2DsbName, z2DsbOk, z2DsbTemp;           const char z2hDsbName[] PROGMEM="DS";  const char z2hDsbTemp[] PROGMEM="T="; 
  RT_HW_LCD44780_PARAM_ID  z2Hour,  z2Min,  z2Sec, z2Year,  z2Month, z2Day;               
  RT_HW_LCD44780_PARAM_ID  z2Stamp, z2Base, z2Ntp, z2Delta, z2Week;
  RT_HW_LCD44780_PARAM_ID  z2SERV, z2Page,z2Butt,z2Nxt2,z2Nxt3;

//uint8_t nxtPage=0; 
//uint8_t nxtVr1,nxtVr2,nxtVr3,nxtVr4;
//=================================================================================================
//                     1.2.Управление Lcd2.
//=================================================================================================
void Lcd2(){
//-------------------------------------------------------------------------------------------------
  if(z2.custom==0){z2.custom=RT_HW_Base.i2cSetParam(z2.dvI,i2cAdrLcd2,0,400000UL); z2.mi='I'; z2.cols=20; z2.rows=4;}  
  RT_HW_lcd44780.direct(z2); n2=z2.num;
//-------------------------------------------------------------------------------------------------
  if(z2Blink.custom==0) {RT_HW_lcd44780.initBlinkID(z2Blink, n2,500, 1,1);}            RT_HW_lcd44780.LcdBlink(z2Blink,' ','*'); //--Мерцание символом;
  if(z2Day.custom  ==0) {RT_HW_lcd44780.initTimeID(z2Day,    n2,        '.', 2,1, 3);} RT_HW_lcd44780.LcdVAR  (z2Day,   RT_HW_Base.unixID.day);
  if(z2Month.custom==0) {RT_HW_lcd44780.initTimeID(z2Month,  n2,        '.', 5,1, 3);} RT_HW_lcd44780.LcdVAR  (z2Month, RT_HW_Base.unixID.month);
  if(z2Year.custom ==0) {RT_HW_lcd44780.initTimeID(z2Year,   n2,        '~', 8,1, 2);} RT_HW_lcd44780.LcdVAR  (z2Year,  RT_HW_Base.unixID.year);
  if(z2Week.custom ==0) {RT_HW_lcd44780.initByteID(z2Week,   n2,'U','R','~',19,1, 2);} RT_HW_lcd44780.LcdVAR  (z2Week,  RT_HW_Base.unixID.weekDay);   
  if(z2Hour.custom ==0) {RT_HW_lcd44780.initTimeID(z2Hour,   n2,        ':',11,1, 3);} RT_HW_lcd44780.LcdVAR  (z2Hour,  RT_HW_Base.unixID.hours);
  if(z2Min.custom  ==0) {RT_HW_lcd44780.initTimeID(z2Min,    n2,        ':',14,1, 3);} RT_HW_lcd44780.LcdVAR  (z2Min,   RT_HW_Base.unixID.minutes);
  if(z2Sec.custom  ==0) {RT_HW_lcd44780.initTimeID(z2Sec,    n2,        '~',17,1, 2);} RT_HW_lcd44780.LcdVAR  (z2Sec,   RT_HW_Base.unixID.seconds);
//-------------------------------------------------------------------------------------------------
  if(z2Page.custom ==0) {RT_HW_lcd44780.initByteID(z2Page,   n2,'U','L','~', 1,2,3);} RT_HW_lcd44780.LcdVAR   (z2Page,  nxtPage);  
  if(z2Butt.custom ==0) {RT_HW_lcd44780.initByteID(z2Butt,   n2,'*','R','~', 5,2,8);} RT_HW_lcd44780.LcdVAR   (z2Butt,  nxtVr1);
  if(z2Nxt2.custom ==0) {RT_HW_lcd44780.initByteID(z2Nxt2,   n2,'H','R','~',14,2,2);} RT_HW_lcd44780.LcdVAR   (z2Nxt2,  nxtVr2);
  if(z2Nxt3.custom ==0) {RT_HW_lcd44780.initByteID(z2Nxt3,   n2,'H','R','~',17,2,2);} RT_HW_lcd44780.LcdVAR   (z2Nxt3,  nxtVr3);     
//-------------------------------------------------------------------------------------------------
  if(z2Base.custom ==0) {RT_HW_lcd44780.initLongID(z2Base,   n2,'U','L','~', 1,3,10);} RT_HW_lcd44780.LcdVAR  (z2Base,  RT_HW_Base.unixID.timeUNIX);   
  if(z2Delta.custom==0) {RT_HW_lcd44780.initLongID(z2Delta,  n2,'I','R','~',16,3,11);} RT_HW_lcd44780.LcdVAR  (z2Delta, vDeltaNTP); 
//-------------------------------------------------------------------------------------------------
  if(z2Ntp.custom  ==0) {RT_HW_lcd44780.initLongID(z2Ntp,    n2,'U','L','~', 1,4,10);} RT_HW_lcd44780.LcdVAR  (z2Ntp,   RT_HW_Base.unixID.timeUNIX_NTP); 
  if(z2SERV.custom ==0) {RT_HW_lcd44780.initByteID(z2SERV,   n2,'U','R','~',17,4, 4);} RT_HW_lcd44780.LcdVAR  (z2SERV,  ethServerCnt);  
//--------------------------------------------------------------------------------------
};
//- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
#else
void Lcd2(){;};
#endif
//======================================================================================
