// FIRMWARE IS IN PROGRESS. NOT COMPLETE AND WORKING YET
#include <SimpleFOC.h>
#include "AS5600.h"
#include "Wire.h"

AS5600 as5600;

void setup() {
  as5600.begin(4);  
  as5600.setDirection(AS5600_CLOCK_WISE); 
  motor.linkSensor(&sensor);
  driver.voltage_power_supply = 12;
  driver.init();
  motor.linkDriver(&driver);
  motor.foc_modulation = FOCModulationType::SpaceVectorPWM;
  motor.controller = MotionControlType::angle;
  motor.voltage_limit = 6;
  motor.init();
  motor.initFOC();

}

void loop() {
  // get position, and then go to said position
 

}
