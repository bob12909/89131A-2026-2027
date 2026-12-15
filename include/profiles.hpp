// #include "pros/misc.h"
// #include "subsystem.hpp"
// double num = 6.3;
// void kenzy() {
// 	while (true) {
// 		if (master.get_digital(DIGITAL_UP)) {
//          num += 0.1;
//       }
// 		if (master.get_digital(DIGITAL_A)){

// 			clawlift.move_absolute(2000, 127);
// 			lift1.move_absolute(-3750, 127);
// 		}
// 		if (master.get_digital(DIGITAL_L2)) {
//     	lift1.move(127);
// 		clawlift.move_absolute(1000, 127);
// 		}
// 		else if (master.get_digital(DIGITAL_L1)) {
// 			lift1.move(-127);
			
// 		}
//         else if (master.get_digital(DIGITAL_R2)) {
// 			intake_claw.move(127);
// 			intake.move(127);
// 		}
//         else if (master.get_digital(DIGITAL_R1)) {
// 			intake_claw.move(-127);
// 			intake.move(-127);
// 		}
// 		else if (master.get_digital(DIGITAL_B)) {
// 			clawlift.move( 127);
			
// 		}
// 		else if (master.get_digital(DIGITAL_Y)) {
// 			clawlift.move(-127);
// 		}
// 		else if (master.get_digital(DIGITAL_UP)) {
// 			intake_pistion.set_value(true);
// 		}
// 		else if (master.get_digital(DIGITAL_LEFT)) {
// 			intake_pistion.set_value(false);
// 		}
// 		else {

// 			clawlift.move(0);
// 			lift1.move(0);
//             intake_claw.move(0);
// 			intake.move(0);
// 		}
	
// 		int dir = master.get_analog(ANALOG_LEFT_Y);    // Gets amount forward/backward from left joystick
// 		int turn = master.get_analog(ANALOG_RIGHT_X);  // Gets the turn left/right from right joystick
// 		lefty.move(dir - turn);                      // Sets left motor voltage
// 		righty.move(-dir - turn);                     // Sets right motor voltage
// 		pros::delay(20);
// 	}
// 	}

// void shyloh() {
// 	while (true) {
//     	if (master.get_digital(DIGITAL_L2)) {
//     	lift1.move(127);
// 		clawlift.move_absolute(1000, 127);
		
// 		}
// 		else if (master.get_digital(DIGITAL_R2)) {
// 			lift1.move(-127);
			
// 		}
// 		else if (master.get_digital(DIGITAL_L1)) {
// 			intake_claw.move(127);
// 		}
// 		else if (master.get_digital(DIGITAL_R1)) {
// 			intake_claw.move(-127);
// 		}
// 		else if (master.get_digital(DIGITAL_Y)) {
// 			clawlift.move(-127);
// 		}
// 		else if (master.get_digital(DIGITAL_RIGHT)) {
// 			clawlift.move(127);
// 		}
// 		else if (master.get_digital(DIGITAL_B)) {
// 			intake_claw.move(127);
// 			intake.move(127);
// 		}
// 		else if (master.get_digital(DIGITAL_DOWN)) {
// 			intake_claw.move(-127);
// 			intake.move(-127);
// 		}
// 		else if (master.get_digital(DIGITAL_UP)) {
// 			intake_pistion.set_value(true);
// 		}
// 		else if (master.get_digital(DIGITAL_X)) {
// 			intake_pistion.set_value(false);
// 		}
// 		else {
// 			clawlift.move(0);
// 			lift1.move(0);
//             intake_claw.move(0);
// 			intake.move(0);
// 			}

	
// 	int dir = master.get_analog(ANALOG_LEFT_Y);    // Gets amount forward/backward from left joystick
// 		int turn = master.get_analog(ANALOG_RIGHT_X);  // Gets the turn left/right from right joystick
// 		lefty.move(-dir - turn);                      // Sets left motor voltage
// 		righty.move(dir - turn);                     // Sets right motor voltage
// 		pros::delay(20);
// 	}
// }

