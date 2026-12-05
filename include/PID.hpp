#pragma once
#include "main.h"
#include "pros/llemu.hpp"
#include "pros/rtos.hpp"
#include <math.h>

namespace PIDS {
    void PID(double deg);
    void odom(double xd, double yd);
    void lift(double hieght);
    void dlift(double hieght);
    void drivey(double inches);
    void bdrivey(double inches);
    void rightt(double inches);
    void leftt(double inches);
}


extern double ki;
extern double kp;
extern double kd;

extern double wheel;
extern double prev_hieght;
extern double up;