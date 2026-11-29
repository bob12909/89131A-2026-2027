 #include "main.h"
#include "pros/rtos.hpp"
 #include "ui/screens.hpp"
 #include "PID.hpp"
#include "subsystem.hpp"
 void autonomous() {

     if (auton_select == 1 || auton_select == 4) {
      //   clawlift.move_absolute(1000,127);
      //   intake.move(-90);
      //   pros::delay(700);
      PIDS::drivey(24);
      pros::delay(1300);
      PIDS::rightt(24.06);
      pros::delay(1500);
      //   PIDS::drivey(15);
      //   pros::delay(1000);
      //   intake_claw.move(-127);
   
   
     }
     else if (auton_select == 2 || auton_select == 5) {

     }
     else if (auton_select == 3 || auton_select == 6) {

     }
     else if (auton_select == 7) {
      
      }
    }