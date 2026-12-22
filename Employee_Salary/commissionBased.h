#ifndef COMMISSIONBASED_H
#define COMMISSIONBASED_H

#include <iostream>
#include "employe.h"
using namespace std;
class commissionBased : public Employe{
    double baseSalery{};
    double totalSale{};
public:
commissionBased(int id, string name,double BS, double sale) : Employe(id , name){
    baseSalery=BS;
    totalSale=sale;
}
double calculateSalery() override{
    return baseSalery + (totalSale * 0.10);
}
string getCategory() override{
    return "Commission Base Employe ";
}
};
#endif