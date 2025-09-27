//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//                                    0.Секция DECLARE
//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
uint8_t  pinY00=PC9;
uint8_t  pinY01=PA8;
uint8_t  pinY02=PA11;
uint8_t  pinY03=PA12;
uint16_t period=1000;
//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//                                    I.Секция SETUP()
//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
void setup() {
  pinMode(pinY00, OUTPUT);
  pinMode(pinY01, OUTPUT);
  pinMode(pinY02, OUTPUT);
  pinMode(pinY03, OUTPUT);    
}
//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//                                    II.Секция LOOP()
//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
void loop() {
  digitalWrite(pinY00, 1); digitalWrite(pinY01,0); digitalWrite(pinY02,0); digitalWrite(pinY03,0);     
  delay(period);
  digitalWrite(pinY00, 0); digitalWrite(pinY01,1); digitalWrite(pinY02,0); digitalWrite(pinY03,0);     
  delay(period);
  digitalWrite(pinY00, 0); digitalWrite(pinY01,0); digitalWrite(pinY02,1); digitalWrite(pinY03,0);     
  delay(period);
  digitalWrite(pinY00, 0); digitalWrite(pinY01,0); digitalWrite(pinY02,0); digitalWrite(pinY03,1);     
  delay(period);    
}
