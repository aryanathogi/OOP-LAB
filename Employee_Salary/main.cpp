#include<iostream>
#include "employe.h"
#include "fullTime.h"
#include "partTime.h"
#include "commissionBased.h"
#include <vector>
using namespace std;

int main()
{
    Employe* employees[3];

    employees[0] = new FullTime(101, "Ali", 50000);

    employees[1] = new partTime(102, "Ahmed", 100, 500);

    employees[2] = new commissionBased(103, "Sara", 30000, 100000);

    double totalPayroll = 0;

    for (int i = 0; i < 3; i++)
    {
        employees[i]->Display();

        totalPayroll += employees[i]->calculateSalery();

        cout << "-------------------" << endl;
    }

    cout << "Total Payroll: " << totalPayroll << endl;

    for (int i = 0; i < 3; i++)
    {
        delete employees[i];
    }

    return 0;
}