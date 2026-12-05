#pragma once

#include <Arduino.h>

/**
 * 5V DC stirring motor in the ball hopper, switched through a MOSFET module.
 * Runs at a fixed PWM duty while the feeder is pushing balls, so balls keep
 * moving and cannot bridge across the hopper outlet.
 */
class Agitator {
 public:
  /**
   * Attaches the PWM channel and keeps the motor off.
   */
  void begin(uint8_t pin, uint8_t channel);

  /**
   * Starts or stops the motor; repeated calls with the same value do nothing.
   */
  void setRunning(bool running);

 private:
  uint8_t pin_ = 0;
  bool running_ = false;
};
