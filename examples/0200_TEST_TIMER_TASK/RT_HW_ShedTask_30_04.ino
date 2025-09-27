
#include "RT_HW_ShedTask_30.hpp"

void task1() {
  Serial.print("Tick at ");
  Serial.println(millis());
}

RT_HW_ShedTask shed;
bool paused = false;
unsigned long lastToggle = 0;

void setup() {
  Serial.begin(115200);
  shed.add(task1, 1000);
}

void loop() {
  shed.pool();

  if (millis() - lastToggle > 5000) {
    if (paused) {
      Serial.println("Resume all tasks");
      shed.resumeAll();
    } else {
      Serial.println("Pause all tasks");
      shed.pauseAll();
    }
    paused = !paused;
    lastToggle = millis();
  }
}
