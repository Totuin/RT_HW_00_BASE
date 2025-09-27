
#include "RT_HW_ShedTask_30.hpp"

void showLoopSpeed() {
  Serial.print("Loop/sec: ");
  Serial.println(shed.getLoopSpeed());
}

RT_HW_ShedTask shed;

void setup() {
  Serial.begin(115200);
  shed.add(showLoopSpeed, 1000);
}

void loop() {
  shed.pool();
}
