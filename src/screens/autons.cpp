 #include "main.h"
#include "pros/rtos.hpp"
 #include "ui/screens.hpp"
 #include "PID.hpp"
#include "subsystem.hpp"

 void autonomous() {

     if (auton_select == 1 || auton_select == 4) {
      
  PIDS::drivey(24);
   pros::delay(1000);
   PIDS::rightt(3.41);
   pros::delay(1000);
  //  PIDS::drivey(14);
  //  pros::delay(1000);
  //  PIDS::drivey(-15.5);
  //  pros::delay(1000);
  //  PIDS::rightt(5.89 * 3);
  //  pros::delay(1000);
  //  PIDS::drivey(-26);
  //  pros::delay(1000);
  //  PIDS::drivey(26);
  //  pros::delay(1000);
  //  PIDS::rightt(-5.89 * 3);
  //  pros::delay(1000);
  //  PIDS::drivey(15.5);
  //  pros::delay(1000);
  //  PIDS::drivey(-15.5);
  //  pros::delay(1000);
  //  PIDS::rightt(5.89 * 3);
  //  pros::delay(1000);
  //  PIDS::drivey(-40);
  //  pros::delay(1000);
  //  PIDS::rightt(5.89 *2);
  //  pros::delay(1000);
  //  PIDS::drivey(-43);
  //  pros::delay(1000);
  //  PIDS::rightt(-5.89);
  //  pros::delay(1000 );
  //  PIDS::drivey(12);

   
   
     }
     else if (auton_select == 2 || auton_select == 5) {

     }
     else if (auton_select == 3 || auton_select == 6) {

     }
     else if (auton_select == 7) {
      
      }
    }