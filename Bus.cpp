#include "Bus.h"
#include <iostream>
Bus::Bus(Time_ s, Time_ e, int trip, int rest)
    : start(s), end(e), trip_minutes(trip), rest_minutes(rest) {
}
void Bus::schedule() const {
    Time_ t = start;
    while (t <= end) {
        Time_ arrival = t + trip_minutes;
        if (arrival <= end) {
            std::cout << t << " " << arrival << "\n";
            t = arrival + rest_minutes;
        }
        else {
            break;
        }
    }
}