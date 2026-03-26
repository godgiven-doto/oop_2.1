#include "Line.h"

Line::Line() : first(1), second(0) {}

Line::Line(double A, double B) {
    SetFirst(A);
    SetSecond(B);
}

Line::Line(const Line& other) {
    first = other.first;
    second = other.second;
}

Line::~Line() {}

void Line::SetFirst(double A) {
    if (A == 0) first = 1; // Захист від A = 0 за умовою
    else first = A;
}

void Line::SetSecond(double B) {
    second = B;
}

double Line::function(double x) const {
    return first * x + second;
}

Line& Line::operator = (const Line& other) {
    if (this != &other) {
        first = other.first;
        second = other.second;
    }
    return *this;
}

Line::operator string() const {
    stringstream ss;
    ss << "Equation: y = " << first << "x + (" << second << ")";
    return ss.str();
}

ostream& operator << (ostream& out, const Line& obj) {
    out << string(obj);
    return out;
}

istream& operator >> (istream& in, Line& obj) {
    double a, b;
    cout << "Enter A (first): "; in >> a;
    cout << "Enter B (second): "; in >> b;
    obj.SetFirst(a);
    obj.SetSecond(b);
    return in;
}

// Префіксні змінюють 'first' (A)
Line& Line::operator ++() {
    first++;
    return *this;
}

Line& Line::operator --() {
    first--;
    if (first == 0) first = 1; // Умова A != 0
    return *this;
}

// Постфіксні змінюють 'second' (B)
Line Line::operator ++(int) {
    Line temp(*this);
    second++;
    return temp;
}

Line Line::operator --(int) {
    Line temp(*this);
    second--;
    return temp;
}