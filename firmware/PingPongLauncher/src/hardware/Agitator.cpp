#include "Agitator.h"

#include "../config/AppConfig.h"

void Agitator::begin(uint8_t pin, uint8_t channel) {
  pin_ = pin;
  ledcAttachChannel(pin_, AppConfig::AGITATOR_PWM_FREQ, AppConfig::AGITATOR_PWM_BITS, channel);
  ledcWrite(pin_, 0);
}

void Agitator::setRunning(bool running) {
  if (running == running_) {
    return;
  }
  running_ = running;
  uint32_t maxDuty = (1UL << AppConfig::AGITATOR_PWM_BITS) - 1;
  ledcWrite(pin_, running ? maxDuty * AppConfig::AGITATOR_DUTY_PERCENT / 100 : 0);
  Serial.printf("[Agitator] %s\n", running ? "Running" : "Stopped");
}
