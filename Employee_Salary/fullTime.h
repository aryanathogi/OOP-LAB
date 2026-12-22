#ifndef FULLTIME_H
#define FULLTIME_H
#include<iostream>
#include "employe.h"
using namespace std;
class FullTime : public Employe{
    double monthlySelary{};
public:
FullTime(int id,string name,double salery) : Employe(id,name){
 monthlySelary=salery;
}
double calculateSalery() override {
    return monthlySelary;
}
string getCategory() override{
    return "Full Time Employe";
}
};
#endif