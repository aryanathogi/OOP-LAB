#ifndef PARTTIME_H
#define PARTTIME_H
#include <iostream>
#include "employe.h"
using namespace std;
class partTime : public Employe{
    double hoursWorks{};
    double hourePay{};
public:
partTime(int id , string name,double h,double pay) : Employe(id , name){
    hoursWorks=h;
    hourePay=pay;
}
    double calculateSalery() override {
        return hoursWorks * hourePay;
}
string getCategory()override{
    return "Part Time Employe ";
}
};
#endif