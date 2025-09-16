#pragma once
#include <iostream>
class Time_ {
private:
    int seconds_;

public:
    Time_(int h = 0, int m = 0, int s = 0);
    void normalize();
    Time_& operator++();
    Time_ operator++(int);
    Time_& operator--();
    Time_ operator--(int);
    Time_ operator+(int minutes) const;
    Time_ operator-(int minutes) const;
    bool operator<=(const Time_& other) const;
    friend Time_ operator+(int seconds, const Time_& a);
    friend Time_ operator-(int seconds, const Time_& a);
    friend Time_ operator+(float minutes, const Time_& a);
    friend Time_ operator-(float minutes, const Time_& a);
    friend Time_ operator+(long hours, const Time_& a);
    friend Time_ operator-(long hours, const Time_& a);
    friend std::ostream& operator<<(std::ostream& os, const Time_& t);
    friend std::istream& operator>>(std::istream& is, Time_& t);
};