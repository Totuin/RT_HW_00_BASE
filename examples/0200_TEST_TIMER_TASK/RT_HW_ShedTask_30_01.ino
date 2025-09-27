
#include "RT_HW_ShedTask_30.hpp"

void task1() {
  Serial.print("Task 1 at millis: ");
  Serial.println(millis());
}

RT_HW_ShedTask shed;

void setup() {
  Serial.begin(115200);
  shed.add(task1, 1000);
}

void loop() {
  shed.pool();
}
