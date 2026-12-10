using namespace vex;

extern brain Brain;
extern controller Controller;

// Drivetrain
extern motor mFrontL;
extern motor mBackL;
extern motor mFrontR;
extern motor mBackR;
// Rachet
extern motor mClaw;
// Lift
extern motor mWinchFL;
extern motor mWinchFR;
extern motor mWinchBL;
extern motor mWinchBR;
extern motor_group gWinch;
// Sensors
extern inertial sInertial;
extern rotation sOdomFB;
extern rotation sOdomLR;
//To set up a motor called LeftFront here, you'd use
//extern motor LeftFront;

//Add your devices below, and don't forget to do the same in robot-config.cpp:



void  vexcodeInit( void );
