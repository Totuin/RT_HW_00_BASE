#define RT_HW_FLPROG_PRG "FLProg 9.4.0 - SP 0.1"
#define RT_HW_FLPROG_PRJ "FLProg 9.4.0 - SP 0.1"


#include "RT_HW_BASE.h"
#include "flprogUtilites.h"
#include "RT_HW_CONSOLE.h"
#include "ESP32Servo.h"
#include "RT_HW_pin_TM1637.hpp"
#include "RT_HW_spx_74HC595.hpp"
#include "RT_HW_pin_SR05.hpp"
#ifdef RT_HW_SPECIAL_INCLUDE
#include RT_HW_SPECIAL_INCLUDE
#endif
#ifdef RT_HW_SPECIAL_ISTANCE
RT_HW_SPECIAL_ISTANCE
#endif
RT_HW_STRUCT_SHED_TASK consoleVarBlock_2_Task;
int16_t consoleVarBlock_2_valueArray[1];
FlprogDiscreteOutputPin FLProgPin_4(4, 0, 0); 
uint8_t E_Counter_2_agoEn = 0;
RT_HW_COUNTER_ID E_Counter_2;
bool Out_196858990_95836815;
int16_t Out_188786024_95836815;
bool consoleVarBlock_2_ok = 1;
bool consoleVarBlock_2_run = 0;
uint8_t E_Counter_1_agoEn = 0;
RT_HW_COUNTER_ID E_Counter_1;


//===========================================HC-SR05===============================================
	RT_HW_SR05	devSR05_95836815;
	RT_HW_DIRECT_TASK_P directTask_95836815(75,5); //--Управление периодическое;
	RT_HW_FILTER_MEDIAN_3<uint16_t> ftrSR05_95836815;
//------------------------------------------------------------------------------------------------- 
//                      			Обработчик прерываний HC-SR05
//-------------------------------------------------------------------------------------------------
  void RT_HW_IRAM_ATTR RT_HW_IRQ_handler_devSR05_95836815(){          
    if(devSR05_95836815.state==2){if( RT_HW_Base.pinDigitalRead(devSR05_95836815.idPin)){devSR05_95836815.timeBegin=micros(); devSR05_95836815.state=3;}}
    if(devSR05_95836815.state==3){if(!RT_HW_Base.pinDigitalRead(devSR05_95836815.idPin)){devSR05_95836815.timeEnd  =micros(); devSR05_95836815.state=4;}}       
  };
//-------------------------------------------------------------------------------------------------
//=================================================================================================
//==================================Servo ===================================================
	Servo id_213585115; 
	uint8_t dir_213585115=0; 
	uint16_t agoVar_213585115=0xFFFE;
//==========================================================================================
//=============================================74HC595===============================================
	RT_HW_spi_74HC595  dev_153081003;	 //--SPI;
	RT_HW_DIRECT_TASK_Q directTask_153081003; //--Управление по внешним условиям;
	uint8_t qnt_153081003=3; //--v24x1;
//=================================================================================================
//======================================== TM1637 =================================================
	RT_HW_pin_TM1637  dev_163624558;
	RT_HW_DIRECT_TASK_A directTask_163624558((uint16_t)50,(uint8_t)0); //--A: По изменению и/или периодически;
	RT_HW_pin_TM1637_number id_163624558; //--Number.Rigth;
//=================================================================================================


bool _tempVariable_bool;

void setup()
{


RT_HW_Base.shed.quick.qnt = 5;
RT_HW_Base.shed.fast.qnt = 4;
RT_HW_Base.shed.slow.qnt = 4;
RT_HW_Base.shed.back.qnt = 5;
RT_HW_Base.shed.frdm.qnt = 50;
if(RT_HW_Base.uartCheckNum(0)){RT_HW_console.dev.numUart = 0;}
//--------------------------Предварительная настройка обработчика прерываний HC-SR05---------------
	attachInterrupt(devSR05_95836815.numIRQ, RT_HW_IRQ_handler_devSR05_95836815,CHANGE);
	detachInterrupt(devSR05_95836815.numIRQ);
//-------------------------------------------------------------------------------------------------

flprog::specialSetup();
}
void loop()
{

//Плата:1
//Наименование:Настройка параметров проекта
//Комментарии:Выполняется один раз
if (! RT_HW_Base.shed.ready) {
}

RT_HW_Base.sheduler();
flprog::specialPool();







//Плата:3
if (RT_HW_Base.shed.frdm.num == 1) {
consoleVarBlock_2_Task.extEN = 1;
if( consoleVarBlock_2_Task.custom==0){
RT_HW_Base.setTaskID(consoleVarBlock_2_Task, 'P', 1000, 250); 
consoleVarBlock_2_Task.periodLimit = 0;
}
RT_HW_Base.directTask(consoleVarBlock_2_Task);
if( (consoleVarBlock_2_Task.run == 1 ) || (consoleVarBlock_2_Task.run == 2 ) ){
if( consoleVarBlock_2_valueArray[0] != (Out_188786024_95836815)) { 
consoleVarBlock_2_valueArray[0] = (Out_188786024_95836815);
consoleVarBlock_2_ok = 1;
} 
if( (consoleVarBlock_2_Task.run == 1 ) || ((consoleVarBlock_2_Task.run == 2) &&(consoleVarBlock_2_ok ) ) ){
consoleVarBlock_2_ok = 0;
consoleVarBlock_2_Task.run = 5;
consoleVarBlock_2_run = 1;
}
}
if(consoleVarBlock_2_run){
if(RT_HW_console.getOk()){
RT_HW_console.outArr(consoleVarBlock_2_valueArray, 1, 'E',  0, 'z');
consoleVarBlock_2_run = 0;
}}
}

//Плата:4
if (RT_HW_Base.shed.frdm.num == 2) {
E_Counter_2.top = 24;
if(E_Counter_2.reset)
{
RT_HW_Base.counterSetParam(E_Counter_2, 24, 0, 1);
}
else
{
_tempVariable_bool = RT_HW_Base.generatorChangeEN(E_Counter_2_agoEn, 'C', (((SysPar_98648474_taskManager_meander100ms_get()))));
RT_HW_Base.counterS(E_Counter_2, _tempVariable_bool);
}
//================================ 74HC595 ===================================================
	directTask_153081003.direct(); //--Q;
	if(directTask_153081003.run){
		if(!dev_153081003.dvS.custom){
			dev_153081003.dvS.bitOrder=1; 
			dev_153081003.qnt =qnt_153081003;
			uint8_t cs=255; uint8_t bus=0; 
			bus=0; //-- getting SPI bus.table;
			cs=(10); //-getting SPI cs.ext;
			RT_HW_Base.spiSetParam(dev_153081003.dvS,cs,bus,0);
		}
		dev_153081003.extVar=((RT_HW_Base.dc32((uint8_t)(E_Counter_2.cnt)))); //--v24 x1;
	}
	dev_153081003.direct(directTask_153081003.run);
//==================================================================================================
}

//Плата:5
//Наименование:HC-SR04
if (RT_HW_Base.shed.quick.num == 1) {
	directTask_95836815.direct();
	if(directTask_95836815.run){
		devSR05_95836815.setMaxLen(250);
		devSR05_95836815.setTrig((3));
	}
	devSR05_95836815.direct(directTask_95836815.run);
	if(devSR05_95836815.state==1){attachInterrupt(devSR05_95836815.numIRQ, RT_HW_IRQ_handler_devSR05_95836815,CHANGE); devSR05_95836815.state=2;}
	if(devSR05_95836815.fresh){
		Out_196858990_95836815=devSR05_95836815.ok;
		devSR05_95836815.LenMcs=ftrSR05_95836815.filtered(devSR05_95836815.LenMcs);
		Out_188786024_95836815=devSR05_95836815.getLenCm();
	}
}

//Плата:6
if (RT_HW_Base.shed.frdm.num == 3) {
//======================================== TM1637 =================================================
	directTask_163624558.direct(); //--A: По изменению и/или периодически & (EN=0);
	if(directTask_163624558.run){
		if(dev_163624558.custom==0){
			dev_163624558.setParam((0),(1)); //--Настройка пинов внешних;
			id_163624558.mode='R';
			id_163624558.point=0; if(id_163624558.point>3){id_163624558.point=0;}
		}
		id_163624558.vExt=(Out_188786024_95836815); 
	}
	dev_163624558.directNumber(id_163624558,directTask_163624558.run);
//==================================================================================================
}

//Плата:7
if (RT_HW_Base.shed.frdm.num == 4) {
E_Counter_1.top = 180;
E_Counter_1.step = 1;
E_Counter_1.bottom = 0;
if(E_Counter_1.reset)
{
RT_HW_Base.counterSetParam(E_Counter_1, 180, 0, 1);
}
else
{
_tempVariable_bool = RT_HW_Base.generatorChangeEN(E_Counter_1_agoEn, 'C', (((SysPar_98648474_taskManager_meander10ms_get()))));
RT_HW_Base.counterT(E_Counter_1, _tempVariable_bool);
}
//==================================Servo ===================================================
	if(dir_213585115==0){	
		id_213585115.setPeriodHertz(50);		//--Стандарт для сервоприводов;	
  		id_213585115.attach((2), 650, 2200); //--MGS996R: Минимум и максимум в микросекундах;
		dir_213585115=1;
	}
		if(agoVar_213585115!=((E_Counter_1.cnt))){
		  agoVar_213585115=((E_Counter_1.cnt));
		  id_213585115.write(agoVar_213585115);
		}
//==================================================================================================
}

//Плата:8
if (RT_HW_Base.shed.frdm.num == 5) {
}







}

bool SysPar_98648474_taskManager_meander100ms_get()
{
return (RT_HW_Base.shed.blink100);
}
bool SysPar_98648474_taskManager_meander10ms_get()
{
return (RT_HW_Base.shed.blink10);
}
