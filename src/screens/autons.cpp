 #include "main.h"
 #include "ui/screens.hpp"
 #include "PID.hpp"
 #include "subsystem.hpp"
 //EVERYTHING IS IN MILISECONDS
 //drivey(100);
 //bdrivey(100);
 //rightt(100);
//leftt(100);
 void autonomous() {

     if (auton_select == 1 || auton_select == 4) {
    clawlift.move_absolute(-1000, 127);
    bdrivey(1300);
    pros::delay(100);
    bdrivey(300);
    pros::delay(100);
    drivey(300);
    pros::delay(100);
    bdrivey(600);
    pros::delay(100);
    drivey(300);
    // pros::delay(100);
    // rightt(200);
    // pros::delay(100);
    // drivey(600);
    // pros::delay(300);
    // intake_claw.move(-100);
    // pros::delay(400);
    // intake_claw.move(0);
     }
     else if (auton_select == 2 || auton_select == 5) {
        clawlift.move_absolute(-1000, 127);
    bdrivey(1300);
    pros::delay(100);
    bdrivey(300);
    pros::delay(100);
    drivey(300);
    pros::delay(100);
    bdrivey(600);
    pros::delay(100);
    drivey(300);
    // pros::delay(100);
    // leftt(200);
    // pros::delay(100);
    // drivey(600);
    // pros::delay(300);
    // intake_claw.move(-100);
    // pros::delay(400);
    // intake_claw.move(0);
     }
     else if (auton_select == 3 || auton_select == 6) {

     }
     else if (auton_select == 7) {
        drivey(1000);
      }
}