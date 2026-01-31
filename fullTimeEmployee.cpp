#include "fullTimeEmployee.h"

using namespace std;
fullTimeEmployee::fullTimeEmployee(string &name,
                                   string &department,
                                   string &employeeId,
                                   int age,
                                   Seniority level)
    : employee(name, department, employeeId, age),
      level(level)
{
}

double fullTimeEmployee::calculateSalary() const
{
    int basic_salary = employee::get_salary();

    switch (level)
    {
    case Seniority::Junior:
        return basic_salary * 1.0;

    case Seniority::Mid:
        return basic_salary * 1.5;

    case Seniority::Senior:
        return basic_salary * 1.8;

    case Seniority::Lead:
        return basic_salary * 2.0;
    }

    return 0.0; // safety
}
