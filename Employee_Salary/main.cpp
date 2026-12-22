#include<iostream>
#include "employe.h"
#include "fullTime.h"
#include "partTime.h"
#include "commissionBased.h"
#include "../string/string.h"
#include <vector>
using namespace std;

int main()
{
    vector<Employe*> Employe;

    Employe.push_back(
        new FullTime(101, "Ali", 50000)
    );

    Employe.push_back(
        new partTime(102, "Ahmed", 100, 500)
    );

    Employe.push_back(
        new commissionBased(103, "Sara", 30000, 100000)
    );

    double totalPayroll = 0;

    for (int i = 0; i < Employe.size(); i++)
    {
        Employe[i]->Display();

        totalPayroll +=Employe[i]->calculateSalery();

        cout << "--------------------" << endl;
    }

    cout << "Total Payroll: " << totalPayroll << endl;

    for (int i = 0; i < Employe.size(); i++)
    {
        delete Employe[i];
    }

    return 0;
}