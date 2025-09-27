
#include "RT_HW_ShedTask_30.hpp"

void singleShot() {
  Serial.print("Timeout reached at ");
  Serial.println(millis());
}

RT_HW_ShedTask shed;

void setup() {
  Serial.begin(115200);
  shed.setTimeout(singleShot, 3000);
}

void loop() {
  shed.pool();
}
