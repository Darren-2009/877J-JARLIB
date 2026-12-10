#include "vex.h"

using namespace vex;
using signature = vision::signature;
using code = vision::code;

// A global instance of brain used for printing to the V5 Brain screen.
brain  Brain;
controller Controller;
// Drivetrain
motor mFrontL = motor(PORT4,ratio6_1,false);
motor mBackL = motor(PORT1, ratio6_1, true);
motor mFrontR = motor(PORT7, ratio6_1, true);
motor mBackR = motor(PORT10, ratio6_1, false);
motor_group gLeft = motor_group(mFrontL,mBackL);
motor_group gRight = motor_group(mFrontR,mBackR);
// Rachet
motor mClaw = motor(PORT5, ratio18_1, true);
// Lift
motor mWinchFL = motor(PORT2, ratio18_1, false);
motor mWinchFR = motor(PORT9, ratio18_1, true);
motor mWinchBL = motor(PORT3, ratio18_1, true);
motor mWinchBR = motor(PORT8, ratio18_1, false);
motor_group gWinch = motor_group(mWinchFL,mWinchFR,mWinchBL,mWinchBR);
// Sensors
inertial sInertial = inertial(PORT6);
rotation sOdomFB = rotation(PORT20);
rotation sOdomLR = rotation(PORT11);
//The motor constructor takes motors as (port, ratio, reversed), so for example
//motor LeftFront = motor(PORT1, ratio6_1, false);

//Add your devices below, and don't forget to do the same in robot-config.h:


void vexcodeInit( void ) {
  // nothing to initialize
}
