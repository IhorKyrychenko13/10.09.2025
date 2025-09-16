#include "Bus.h"
int main() {
    Time_ start(6, 0);
    Time_ finish(11, 0);
    Bus bus(start, finish, 30, 10);
    bus.schedule();
    return 0;
}