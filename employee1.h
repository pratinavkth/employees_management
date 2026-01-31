#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include <string>
using namespace std;

class Admin;
class employee
{
protected:
    string name;
    string department;
    string employeeId;
    int age;
    static int basic_salary;
    // int salary;

public:
    // creating object with passing parameters because this will tell where to use the above parameters
    employee(string &name, string &department, string &employeeId, int age);

    static int get_salary();
    // }
    virtual double calculateSalary() const = 0;
    virtual ~employee() {}

    friend class Admin;
};
// int employee::basic_salary=35000;
#endif
