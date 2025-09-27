//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//                                     1. Сенсоры через пины
//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//=================================================================================================
//                                    1.1. HC-SR04 через пин Trig (соединить с Echo чере R=470ом) по прерываниям;
//=================================================================================================
RT_HW_STRUCT_SR04_ID  dvSR04;     RT_HW_STRUCT_SHED_TASK shSR04;
RT_HW_FILTER_MEDIAN_3    <uint16_t>   filterSR04;   //--Параметры фильтра SR04(скользящее среднее 3-го порядка);
//--------------------------------------------------------------
void RT_HW_IRAM_ATTR RT_HW_IRQ_SR04_handler_dvSR04(){                     //==Функция: Обработчик прерываний от пина echo HC-SR04;
//  if(dvSR04.state==2) {if( RT_HW_PIN_DIR_READ(dvSR04.ddPin)){dvSR04.timeBegin=micros(); dvSR04.state=3;}}
//  if(dvSR04.state==3) {if(!RT_HW_PIN_DIR_READ(dvSR04.ddPin)){dvSR04.timeEnd  =micros(); dvSR04.state=4;}}
  }
//- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
void snsSR04(){                                                           //==Функция: Управление HC-SR04;
  if(shSR04.custom==0){RT_HW_Base.setTaskID(shSR04,'P',75);}              //--Периодический вызов 75ms;
  if(dvSR04.custom==0){dvSR04.custom=1; dvSR04.extPinTrig=pinSR04; dvSR04.maxLen=400;}    //--Настройка параметров;
  dvSR04.run=RT_HW_Base.directTask(shSR04);                               //--Управление задачей; 
  RT_HW_sr04.direct(dvSR04);                                              //--Управление устройством;
//  if(dvSR04.state==1){dvSR04.state++;  attachInterrupt(34, RT_HW_IRQ_SR04_handler_dvSR04,CHANGE);}
//  if(dvSR04.state==1){dvSR04.state++;  attachInterrupt(dvSR04.numIRQ, RT_HW_IRQ_SR04_handler_dvSR04,CHANGE);}
  
  if(dvSR04.fresh)   {dvSR04.fresh=0;  dvSR04.LenMcs=filterSR04.filtered(dvSR04.echoMcs); //--Обновление данных;
                      dvSR04.Len=round(dvSR04.LenMcs * dvSR04.speedSoundAir/10.0);        //--Вычисление расстояние в см;  
                   if(dvSR04.Len>dvSR04.maxLen){dvSR04.Len=dvSR04.maxLen;}                //--Ограничение максимальной длины;
            vSR04_Len=dvSR04.Len;  vSR04_ok=dvSR04.ok;}};
//- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
