
#include "RT_HW_ShedTask_30.hpp"

void task1() {
  Serial.print("Task 1 at ");
  Serial.println(millis());
}

void task2() {
  Serial.print("Task 2 at ");
  Serial.println(millis());
}

RT_HW_ShedTask shed;

void setup() {
  Serial.begin(115200);
  shed.add(task1, 1000);
  shed.add(task2, 2000);
}

void loop() {
  shed.pool();
}
