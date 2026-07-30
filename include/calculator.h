#ifndef CALC_H
#define CALC_H

class Calculator
{
    double _left;
    double _right;
public:
    Calculator() : _left(0.0), _right(0.0){}
    Calculator(double leftOperand, double rightOperand) : _left(leftOperand), _right(rightOperand) {}
    double get_left() { return _left;}
    double get_right() {return _right;}
    void set_left(double value)
    {
        _left = value;
    }
    void set_right(double value)
    {
        _right = value;
    }
    double adding()
    {
        return _left + _right;
    }
    double substraction()
    {
        return _left - _right;
    }
    double multiple()
    {
        return _left * _right;
    }
    double devide()
    {
        if(_right ==0)
        {
            throw(0);
            return 0.0;
        }
        return _left / _right;
    }
    double modul()
    {
        return int(_left) % int(_right);
    }
};

#endif