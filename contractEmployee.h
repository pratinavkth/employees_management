#ifndef CONTRACTEMPLOYEE_H
#define CONTRACTEMPLOYEE_H

#include "employee1.h"
#include "employee_seniority.h"
#include <string>
using namespace std;

// inheritance
// Employee is Parent class and contractEmployee is the heierchial class

class contractEmployee : public employee
{
    // encapsulation -> its about controlling acess who can acess what
    // private -> acessible only in the class
    // protected -> acessible in the class and sublcasses which was inherited
    //public -> acessible everywhere
private:
    Seniority level;

public:
    contractEmployee(string &name,
                     string &department,
                     string &employeeId,
                     int age,
                     Seniority level);

    double calculateSalary() const override;
    
    
    // destruction of constructor

    ~contractEmployee() {}
};

#endif
