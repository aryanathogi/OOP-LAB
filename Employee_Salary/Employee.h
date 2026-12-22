#ifndef EMPLOYE_H
#define EMPLOYE_H
#include <iostream>
#include "../string/string.h"
using namespace std;
class Employe{
protected:
    string name{};
    int id{};
public:
Employe(int i,string n){
    name=n;
    id=i;
}
virtual double calculateSalery()=0;
virtual string getCategory()=0;
void Display(){
    cout<<"Name: "<<name<<endl;
    cout<<"ID: "<<id<<endl;
    cout<<"Salery: "<<calculateSalery()<<endl;
    cout<<"Category: "<<getCategory()<<endl;
}
virtual ~Employe(){}
};
#endif
