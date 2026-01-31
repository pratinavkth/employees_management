#ifndef FULLTIMEEMPLOYEE_H
#define FULLTIMEEMPLOYEE_H

#include "employee1.h"
#include "employee_seniority.h"
#include <string>
using namespace std;

class fullTimeEmployee : public employee
{
private:
    Seniority level;

public:
    fullTimeEmployee(string &name,string &department,string &employeeId,int age,Seniority level);

    double calculateSalary() const override;

    ~fullTimeEmployee() {}
};

#endif
