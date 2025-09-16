#pragma once
#include "Time_.h"
class Bus {
private:
    Time_ start;
    Time_ end;
    int trip_minutes;
    int rest_minutes;

public:
    Bus(Time_ s, Time_ e, int trip, int rest);
    void schedule() const;
};