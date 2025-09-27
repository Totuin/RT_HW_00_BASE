//=================================================================================================
//                                    1.Lcd3
//=================================================================================================
//=================================================================================================
//                     1.1.Объекты и переменные Lcd3
//=================================================================================================
  RT_HW_LCD44780_DEVICE_ID z3; uint8_t n3; 
  RT_HW_LCD44780_PARAM_ID  z3Blink;
  RT_HW_LCD44780_PARAM_ID  z3hour,z3min,z3sec,z3day,z3month,z3year,z3week,z3unix;   //--MCU;
  RT_HW_LCD44780_PARAM_ID  z3Hour,z3Min,z3Sec,z3Day,z3Month,z3Year,z3Week,z3Unix;   //--STM32;
  RT_HW_LCD44780_PARAM_ID  z3HouR,z3MiN,z3SeC,z3DaY,z3MontH,z3YeaR,z3WeeK,z3UniX;   //--DS3231;
  char z3Sign1='#';
//=================================================================================================
//                     1.2.Управление Lcd3
//=================================================================================================
void Lcd3(){
//-------------------------------------------------------------------------------------------------
  if(z3.custom==0){z3.custom=RT_HW_Base.i2cSetParam(z3.dvI,0x26,0,400000UL); z3.mi='I'; z3.cols=20; z3.rows=4;}  
  RT_HW_lcd44780.direct(z3); n3=z3.num;
//--------------------------------------------------------------------------------------------------
  if(z3Blink.custom==0) {RT_HW_lcd44780.initBlinkID(z3Blink,n3,500,          1,1);}    RT_HW_lcd44780.LcdBlink(z3Blink,' ',z3Sign1);           //--Мерцающий символ;
//-------------------------------------------------------------------------------------------------
  if(z3hour.custom ==0) {RT_HW_lcd44780.initByteID (z3hour, n3,'T','R',':',    2,1,3);} RT_HW_lcd44780.LcdVAR(z3hour, RT_HW_Base.unixID.hours);   //--;  
  if(z3min.custom  ==0) {RT_HW_lcd44780.initByteID (z3min,  n3,'T','R',':',    5,1,3);} RT_HW_lcd44780.LcdVAR(z3min,  RT_HW_Base.unixID.minutes); //--; 
  if(z3sec.custom  ==0) {RT_HW_lcd44780.initByteID (z3sec,  n3,'T','R','~',    8,1,2);} RT_HW_lcd44780.LcdVAR(z3sec,  RT_HW_Base.unixID.seconds); //--;   
  if(z3day.custom  ==0) {RT_HW_lcd44780.initByteID (z3day,  n3,'T','R','.',   11,1,3);} RT_HW_lcd44780.LcdVAR(z3day,  RT_HW_Base.unixID.day);     //--;  
  if(z3month.custom==0) {RT_HW_lcd44780.initByteID (z3month,n3,'T','R','.',   14,1,3);} RT_HW_lcd44780.LcdVAR(z3month,RT_HW_Base.unixID.month);   //--; 
  if(z3year.custom ==0) {RT_HW_lcd44780.initByteID (z3year, n3,'T','R','~',   17,1,2);} RT_HW_lcd44780.LcdVAR(z3year, RT_HW_Base.unixID.year);    //--; 
  if(z3week.custom ==0) {RT_HW_lcd44780.initByteID (z3week, n3,'U','R','~',   20,1,1);} RT_HW_lcd44780.LcdVAR(z3week, RT_HW_Base.unixID.weekDay); //--; 
//-------------------------------------------------------------------------------------------------
#if defined(RT_HW_RTC_STM32_IS)
  if(z3Hour.custom ==0) {RT_HW_lcd44780.initByteID (z3Hour, n3,'T','R',':',    2,2,3);} RT_HW_lcd44780.LcdVAR(z3Hour, rtcSTM32.unixID.hours);   //--;  
  if(z3Min.custom  ==0) {RT_HW_lcd44780.initByteID (z3Min,  n3,'T','R',':',    5,2,3);} RT_HW_lcd44780.LcdVAR(z3Min,  rtcSTM32.unixID.minutes); //--; 
  if(z3Sec.custom  ==0) {RT_HW_lcd44780.initByteID (z3Sec,  n3,'T','R','~',    8,2,2);} RT_HW_lcd44780.LcdVAR(z3Sec,  rtcSTM32.unixID.seconds); //--;   
  if(z3Day.custom  ==0) {RT_HW_lcd44780.initByteID (z3Day,  n3,'T','R','.',   11,2,3);} RT_HW_lcd44780.LcdVAR(z3Day,  rtcSTM32.unixID.day);     //--;  
  if(z3Month.custom==0) {RT_HW_lcd44780.initByteID (z3Month,n3,'T','R','.',   14,2,3);} RT_HW_lcd44780.LcdVAR(z3Month,rtcSTM32.unixID.month);   //--; 
  if(z3Year.custom ==0) {RT_HW_lcd44780.initByteID (z3Year, n3,'T','R','~',   17,2,2);} RT_HW_lcd44780.LcdVAR(z3Year, rtcSTM32.unixID.year);    //--; 
  if(z3Week.custom ==0) {RT_HW_lcd44780.initByteID (z3Week, n3,'U','R','~',   20,2,1);} RT_HW_lcd44780.LcdVAR(z3Week, rtcSTM32.unixID.weekDay); //--; 
#endif
//-------------------------------------------------------------------------------------------------  
#if defined(RT_HW_RTC_DS3231_IS)
  if(z3HouR.custom ==0) {RT_HW_lcd44780.initByteID (z3HouR, n3,'T','R',':',    2,3,3);} RT_HW_lcd44780.LcdVAR(z3HouR, rtcDS3231.unixID.hours);   //--;  
  if(z3MiN.custom  ==0) {RT_HW_lcd44780.initByteID (z3MiN,  n3,'T','R',':',    5,3,3);} RT_HW_lcd44780.LcdVAR(z3MiN,  rtcDS3231.unixID.minutes); //--; 
  if(z3SeC.custom  ==0) {RT_HW_lcd44780.initByteID (z3SeC,  n3,'T','R','~',    8,3,2);} RT_HW_lcd44780.LcdVAR(z3SeC,  rtcDS3231.unixID.seconds); //--;   
  if(z3DaY.custom  ==0) {RT_HW_lcd44780.initByteID (z3DaY,  n3,'T','R','.',   11,3,3);} RT_HW_lcd44780.LcdVAR(z3DaY,  rtcDS3231.unixID.day);     //--;  
  if(z3MontH.custom==0) {RT_HW_lcd44780.initByteID (z3MontH,n3,'T','R','.',   14,3,3);} RT_HW_lcd44780.LcdVAR(z3MontH,rtcDS3231.unixID.month);   //--; 
  if(z3YeaR.custom ==0) {RT_HW_lcd44780.initByteID (z3YeaR, n3,'T','R','~',   17,3,2);} RT_HW_lcd44780.LcdVAR(z3YeaR, rtcDS3231.unixID.year);    //--; 
  if(z3WeeK.custom ==0) {RT_HW_lcd44780.initByteID (z3WeeK, n3,'U','R','~',   20,3,1);} RT_HW_lcd44780.LcdVAR(z3WeeK, rtcDS3231.unixID.weekDay); //--; 
#endif
//-------------------------------------------------------------------------------------------------

  
  
  
  //if(z3ADS1.custom ==0) {RT_HW_lcd44780.initFloatID(z3ADS1, n3,'3','L',';', 11,2,10);} RT_HW_lcd44780.LcdFloat(z3ADS1, z3hADS1, vADS1115_A1f); //--Вывод ADS1115_A1f.Temp;
//-------------------------------------------------------------------------------------------------
  //if(z3ADS2.custom ==0) {RT_HW_lcd44780.initFloatID(z3ADS2, n3,'3','L',';',  1,3,10);} RT_HW_lcd44780.LcdFloat(z3ADS2, z3hADS2, vADS1115_A2f); //--Вывод ADS1115_A2f.Temp;  
  //if(z3ADS3.custom ==0) {RT_HW_lcd44780.initFloatID(z3ADS3, n3,'3','L',';', 11,3,10);} RT_HW_lcd44780.LcdFloat(z3ADS3, z3hADS3, vADS1115_A3f); //--Вывод ADS1115_A3f.Temp;
//-------------------------------------------------------------------------------------------------

//-------------------------------------------------------------------------------------------------
};
//=================================================================================================
