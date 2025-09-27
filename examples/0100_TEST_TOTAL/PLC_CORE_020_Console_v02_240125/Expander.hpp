
//=================================================================================================
#if defined(RT_HW_PLC_CODE)   
  uint8_t agoBlink=255;
  RT_HW_COUNTER_ID  idCntDOT(1,10); 
  RT_HW_PIN_DIR_ID  idPinY00(RT_HW_Base.getPinDOT(0),0,'N');
  RT_HW_PIN_DIR_ID  idPinY01(RT_HW_Base.getPinDOT(1),0,'N');
  RT_HW_PIN_DIR_ID  idPinY02(RT_HW_Base.getPinDOT(2),0,'N');
  RT_HW_PIN_DIR_ID  idPinY03(RT_HW_Base.getPinDOT(3),0,'N');  
  RT_HW_PIN_DIR_ID  idPinY04(RT_HW_Base.getPinDOT(4),0,'N');
  RT_HW_PIN_DIR_ID  idPinY05(RT_HW_Base.getPinDOT(5),0,'N');
  RT_HW_PIN_DIR_ID  idPinY06(RT_HW_Base.getPinDOT(6),0,'N');
  RT_HW_PIN_DIR_ID  idPinY07(RT_HW_Base.getPinDOT(7),0,'N');  

  
  uint8_t firstDOT=1;
//-------------------------------------------------------------------------------------------------
  void outputGensDOT(){
      if(firstDOT && RT_HW_console.dev.ok){
         firstDOT=0;
        RT_HW_console.outTest(String(F("pin Y00=")), idPinY00.pin,';','A');
        RT_HW_console.outTest(String(F(" pin Y01=")),idPinY01.pin,';','A');  
        RT_HW_console.outTest(String(F(" pin Y02=")),idPinY02.pin,';','A');
        RT_HW_console.outTest(String(F(" pin Y03=")),idPinY03.pin,';','A');
        RT_HW_console.outTest(String(F(" pin Y04=")),idPinY04.pin,';','A');
        RT_HW_console.outTest(String(F(" pin Y05=")),idPinY05.pin,';','A');  
        RT_HW_console.outTest(String(F(" pin Y06=")),idPinY06.pin,';','A');
        RT_HW_console.outTest(String(F(" pin Y07=")),idPinY07.pin,';','A');

                
        RT_HW_console.outCR();  
      }   
      if(RT_HW_Base.generatorChangeFrontR(agoBlink, RT_HW_Base.shed.blink500)){
        vDOT=RT_HW_Base.dc32((uint32_t)(RT_HW_Base.counterT(idCntDOT)));  
        //RT_HW_console.outTest(String(F("PLC---->cntDOT=")),vDOT,'E','H');
      }
  };
//=================================================================================================
#else
  uint8_t agoBlink=255;
  RT_HW_COUNTER_ID  idCntDOT(8);  
  RT_HW_PIN_DIR_ID  idPinY00(22);
  RT_HW_PIN_DIR_ID  idPinY01(23);
  RT_HW_PIN_DIR_ID  idPinY02(24);
  RT_HW_PIN_DIR_ID  idPinY03(25);
  RT_HW_PIN_DIR_ID  idPinY04(26);
  RT_HW_PIN_DIR_ID  idPinY05(27);
  RT_HW_PIN_DIR_ID  idPinY06(28);
  RT_HW_PIN_DIR_ID  idPinY07(29);  
//-------------------------------------------------------------------------------------------------
  void outputGensDOT(){
    if(RT_HW_Base.generatorChangeFrontR(agoBlink, RT_HW_Base.shed.blink100)){
      vDOT=RT_HW_Base.dc32((uint32_t)(RT_HW_Base.counterT(idCntDOT)));  
      RT_HW_Base.pinDigitalWrite(idPinY00,bitRead(vDOT,0));
      RT_HW_Base.pinDigitalWrite(idPinY01,bitRead(vDOT,1));  
      RT_HW_Base.pinDigitalWrite(idPinY02,bitRead(vDOT,2));
      RT_HW_Base.pinDigitalWrite(idPinY03,bitRead(vDOT,3));
      RT_HW_Base.pinDigitalWrite(idPinY04,bitRead(vDOT,4));
      RT_HW_Base.pinDigitalWrite(idPinY05,bitRead(vDOT,5));  
      RT_HW_Base.pinDigitalWrite(idPinY06,bitRead(vDOT,6));
      RT_HW_Base.pinDigitalWrite(idPinY07,bitRead(vDOT,7));        
    //RT_HW_console.outTest(String(F("PLC---->cntDOT")),vDOT,'E','H');
    }
  };
//-------------------------------------------------------------------------------------------------
#endif
//=================================================================================================
