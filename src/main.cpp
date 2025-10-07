#include <Arduino.h>
#include <IRremote.hpp>

// Define IR LED pin
#define IR_SEND_PIN 3

void setup()
{
  Serial.begin(9600);
  // Initialize IRremote for sending on pin 3
  IrSender.begin(IR_SEND_PIN);
  // Set carrier frequency to 38kHz (default for most IR protocols)
  IrSender.enableIROut(38);
}

void loop()
{
  //These values should work for pre i models of roomba
  IrSender.mark(1000);
  IrSender.space(1000);
  //For "i" models (i3, i7 etc) use the following
  //IrSender.mark(500);
  //IrSender.space(7500);
  
}