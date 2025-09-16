#include "Time_.h"
#include <iomanip>
Time_::Time_(int h, int m, int s) {
    seconds_ = h * 3600 + m * 60 + s;
    normalize();
}
void Time_::normalize() {
    const int DAY = 24 * 3600;
    seconds_ %= DAY;
    if (seconds_ < 0) seconds_ += DAY;
}
Time_& Time_::operator++() {
    seconds_ += 60;
    normalize();
    return *this;
}
Time_ Time_::operator++(int) {
    Time_ tmp = *this;
    ++(*this);
    return tmp;
}
Time_& Time_::operator--() {
    seconds_ -= 60;
    normalize();
    return *this;
}
Time_ Time_::operator--(int) {
    Time_ tmp = *this;
    --(*this);
    return tmp;
}
Time_ Time_::operator+(int minutes) const {
    Time_ res;
    res.seconds_ = seconds_ + minutes * 60;
    res.normalize();
    return res;
}
Time_ Time_::operator-(int minutes) const {
    Time_ res;
    res.seconds_ = seconds_ - minutes * 60;
    res.normalize();
    return res;
}
bool Time_::operator<=(const Time_& other) const {
    return seconds_ <= other.seconds_;
}
Time_ operator+(int seconds, const Time_& a) {
    Time_ res;
    res.seconds_ = a.seconds_ + seconds;
    res.normalize();
    return res;
}
Time_ operator-(int seconds, const Time_& a) {
    Time_ res;
    res.seconds_ = a.seconds_ - seconds;
    res.normalize();
    return res;
}
Time_ operator+(float minutes, const Time_& a) {
    Time_ res;
    res.seconds_ = a.seconds_ + static_cast<int>(minutes * 60.0f);
    res.normalize();
    return res;
}
Time_ operator-(float minutes, const Time_& a) {
    Time_ res;
    res.seconds_ = a.seconds_ - static_cast<int>(minutes * 60.0f);
    res.normalize();
    return res;
}
Time_ operator+(long hours, const Time_& a) {
    Time_ res;
    res.seconds_ = a.seconds_ + static_cast<int>(hours * 3600);
    res.normalize();
    return res;
}
Time_ operator-(long hours, const Time_& a) {
    Time_ res;
    res.seconds_ = a.seconds_ - static_cast<int>(hours * 3600);
    res.normalize();
    return res;
}
std::ostream& operator<<(std::ostream& os, const Time_& t) {
    int h = t.seconds_ / 3600;
    int m = (t.seconds_ % 3600) / 60;
    os << std::setw(2) << std::setfill('0') << h
        << ":" << std::setw(2) << std::setfill('0') << m;
    return os;
}
std::istream& operator>>(std::istream& is, Time_& t) {
    int h = 0, m = 0;
    char c = 0;
    is >> h >> c >> m;
    t.seconds_ = h * 3600 + m * 60;
    t.normalize();
    return is;
}