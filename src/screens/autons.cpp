 #include "main.h"
 #include "ui/screens.hpp"
 #include "PID.hpp"

 void autonomous() {

     if (auton_select == 1 || auton_select == 4) {
        PIDS::drivey(24);
     }
     else if (auton_select == 2 || auton_select == 5) {

     }
     else if (auton_select == 3 || auton_select == 6) {

     }
     else if (auton_select == 7) {
      
      }
    }