#include "contractEmployee.h"
using namespace std;

contractEmployee::contractEmployee(string &name,
                                   string &department,
                                   string &employeeId,
                                   int age,
                                   Seniority level)
    : employee(name, department, employeeId, age),
      level(level)
{
}
// polymorhism -> same name  different work
// ok so how we are calculating slary for each different Seniority it is different that is polymorphism
// 
double contractEmployee::calculateSalary() const
{
    int basic_salary = employee::get_salary();

    switch (level)
    {
    case Seniority::Junior:
        return basic_salary * 0.8;   // contract employees earn less

    case Seniority::Mid:
        return basic_salary * 1.0;

    case Seniority::Senior:
        return basic_salary * 1.2;

    case Seniority::Lead:
        return basic_salary * 1.4;
    }

    return 0.0;
}
