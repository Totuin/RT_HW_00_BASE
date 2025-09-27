//=================================================================================================
//                                    1. Lcd1
//=================================================================================================
//- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
RT_HW_STRUCT_I2C_DEV   z0Dv;
RT_HW_STRUCT_SHED_TASK z0Sh;
uint8_t z0Arr[2]; 
//-------------------------------------------------------------------------------------------------
void LcdButton8575(){
if(z0Sh.custom==0){RT_HW_Base.setTaskID    (z0Sh, 'P',   100);}
if(z0Dv.custom==0){RT_HW_Base.i2cSetParam  (z0Dv, 0x20,0,400000);}
if(z0Dv.status==0){RT_HW_Base.i2cInitDevice(z0Dv);}
//------------------------------------------------------------------------- 
  RT_HW_Base.directTask(z0Sh);
  if(z0Sh.run>0){RT_HW_Base.i2cReadArr(z0Dv,z0Arr,2); if(z0Dv.codeErr==0){LcdButton =(z0Arr[1]>>3) ^ 0x1F;}}
};
//=================================================================================================
//                     1.1. Объекты и переменные Lcd1.z
//=================================================================================================
  RT_HW_LCD44780_DEVICE_ID z0; uint8_t n0; 
  RT_HW_LCD44780_PARAM_ID  z0Blink, z0Button, z0Speed0, z0Head; 
  RT_HW_LCD44780_PARAM_ID  z0Hour,  z0Min,   z0Sec, z0WeekDay; 
  RT_HW_LCD44780_PARAM_ID  z0Day,   z0Month, z0Year; 
  const char z0Text[]  PROGMEM="Стиль";
//=================================================================================================
//                     1.2. Управление Lcd1.z (выполняется по состоянию Button=0)
//=================================================================================================
void Lcd8575(){
//-------------------------------------------------------------------------------------------------
  if(z0.custom==0){z0.custom=RT_HW_Base.i2cSetParam(z0.dvI,0x20,0,400000UL); z0.mi='i'; z0.cols=16; z0.rows=2;} //--Настройка параметров дисплея; 
  RT_HW_lcd44780.direct(z0); n0=z0.num;                                                                         //--Управление дисплеем;
//-------------------------------------------------------------------------------------------------
  if(z0Blink.custom   ==0) {RT_HW_lcd44780.initBlinkID (z0Blink,   n0,500, 1,1);}            RT_HW_lcd44780.LcdBlink(z0Blink,' ','*');        //--Мерцающий символ;
  if(z0Head.custom    ==0) {RT_HW_lcd44780.initTextID  (z0Head,    n0,'C', 3,1,5);}          RT_HW_lcd44780.LcdText (z0Head,   z0Text);       //--Текст фиксированный;  
  if(z0Button.custom  ==0) {RT_HW_lcd44780.initByteID  (z0Button,  n0,'*','R','~', 9,1,5);}  RT_HW_lcd44780.LcdVAR  (z0Button, LcdButton);    //--Кнопки Lcd;
  if(z0Speed0.custom  ==0) {RT_HW_lcd44780.initWordID  (z0Speed0,  n0,'U','R','~',14,1,0);}  RT_HW_lcd44780.LcdVAR  (z0Speed0, vspeedF0);     //--Быстродействие CORE0;
//-------------------------------------------------------------------------------------------------
  if(z0Hour.custom    ==0) {RT_HW_lcd44780.initByteID  (z0Hour,    n0,'T','R',':', 0,2,3);}  RT_HW_lcd44780.LcdVAR  (z0Hour,   vHours);       //--Часы;
  if(z0Min.custom     ==0) {RT_HW_lcd44780.initByteID  (z0Min,     n0,'T','R',':', 4,2,3);}  RT_HW_lcd44780.LcdVAR  (z0Min,    vMin);         //--Минуты;
  if(z0Sec.custom     ==0) {RT_HW_lcd44780.initByteID  (z0Sec,     n0,'T','R','~', 7,2,2);}  RT_HW_lcd44780.LcdVAR  (z0Sec,    vSec);         //--Секунды; 
//if(z0WeekDay.custom ==0) {RT_HW_lcd44780.initByteID  (z0WeekDay, n0,'U','R','~',10,2,1);}  RT_HW_lcd44780.LcdVAR  (z0WeekDay,vWeekDay);     //--День недели;    
//-------------------------------------------------------------------------------------------------
  if(z0Day.custom     ==0) {RT_HW_lcd44780.initByteID  (z0Day,     n0,'U','R','.', 9,2,3);}  RT_HW_lcd44780.LcdVAR  (z0Day,    vDay);         //--День;
  if(z0Month.custom   ==0) {RT_HW_lcd44780.initByteID  (z0Month,   n0,'U','R','.',12,2,3);}  RT_HW_lcd44780.LcdVAR  (z0Month,  vMonth);       //--Месяц; 
  if(z0Year.custom    ==0) {RT_HW_lcd44780.initByteID  (z0Year,    n0,'U','R','~',15,2,2);}  RT_HW_lcd44780.LcdVAR  (z0Year,   vYear);        //--Год;  
//-------------------------------------------------------------------------------------------------
};
//=================================================================================================
