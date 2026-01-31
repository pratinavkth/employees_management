// #include <stdlib.h>
// #include <stdio.h>
// #include <iostream>
// #include <string>
// using namespace std;

// class employee
// {
// protected:
//     string name;
//     string department;
//     string employeeId;
//     int age;
//     static int basic_salary;
//     // int salary;

// public:
// // creating object with passing parameters because this will tell where to use the above parameters
//     employee(string &name, string &department, string &employeeId, int age) : name(name),department(department), employeeId(employeeId), age(age)  {
//     }

//     static int get_salary(){
//         return basic_salary;
//     }
//     virtual double calculateSalary() const = 0;
//     // virtual ~employee();

//     friend class Admin;
// };
// int employee::basic_salary=35000;


// abstraction is like we only show what will gonna happen in that class not showing the logic to the user.
// so employee1.h is abstraction file it does not contains the logic logic was in the cpp file.

#include "employee1.h"

int employee::basic_salary = 35000;

employee::employee(string &name,
                   string &department,
                   string &employeeId,
                   int age)
    : name(name),
      department(department),
      employeeId(employeeId),
      age(age)
{
}


int employee::get_salary()
{
    return basic_salary;
}
