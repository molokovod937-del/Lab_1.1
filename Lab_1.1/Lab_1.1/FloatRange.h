#pragma once

class FloatRange
{
    double first, second; 

public:
    double GetFirst() const { return first; }
    double GetSecond() const { return second; }

    bool SetFirst(double value);
    bool SetSecond(double value);

    bool Init(double f, double s);
    void Read();
    void Display() const;

    bool RangeCheck(double x) const;
};