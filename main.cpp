#include <stdio.h>
#include <stdlib.h>
#include <iostream>
#include <string>
#include "employee1.h"
#include "admin.h"
#include "employee_seniority.h"
#include "fullTimeEmployee.h"
#include "contractEmployee.h"
#include <stdexcept>


using namespace std;
void hr();
void Adminsfunc();

// it was used to verify which enum we used 
Seniority toSeniority(string input)
{
    if (input == "Junior" || input == "junior")
        return Seniority::Junior;
    if (input == "Mid" || input == "mid")
        return Seniority::Mid;
    if (input == "Senior" || input == "senior")
        return Seniority::Senior;
    if (input == "Lead" || input == "lead")
        return Seniority::Lead;
    throw std::invalid_argument("Invalid seniority level");
}
int main()
{

    cout << "Welcome to the Employee MAnagement" << endl;
    int n;
    cout << "Press 1 for HR" << endl;
    cout << "Press 2 for Admin" << endl;
    cin >> n;
    switch (n)
    {
    case 1:
        /* code */
        hr();
        break;
    case 2:
        /* code */
        Adminsfunc();
        break;

    default:
        break;
    }
    return 0;
}

void hr()
{
    cout << " Welcome to the HR platform ";
    int a;
    cout << "Press 1 Add Fulltime Employee";
    cout << "Press 2 Add Contract Empoyee";
    // cout<<
    cin >> a;
    switch (a)
    {
    case 1:
        /* code */
        {
            string name;
            string department;
            string employeeId;
            // Seniority level;
            string levelinput;
            int age;
            cout << "Enter name" << endl;
            cin >> name;
            cout << "Enter Departmemnt" << endl;
            cin >> department;
            cout << "EMppoyeeID<" << endl;
            cin >> employeeId;
            cout << "Enter Age" << endl;
            cin >> age;
            cout << "Enter Level(Junir,Mid,Senior,Lead)" << endl;
            cin >> levelinput;
            Seniority level = toSeniority(levelinput);

            fullTimeEmployee emp(name, department, employeeId, age, level);
            cout << "FullTime" << emp.calculateSalary() << endl;
            break;
        }
    case 2:
        /* code */ {
            string name;
            string department;
            string employeeId;
            string levelinput;
            int age;
            cout << "Enter name" << endl;
            cin >> name;
            cout << "Enter Departmemnt" << endl;
            cin >> department;
            cout << "EmployeeID<" << endl;
            cin >> employeeId;
            cout << "Enter Age" << endl;
            cin >> age;
            cout << "Enter Level(Junir,Mid,Senior,Lead)" << endl;
            cin >> levelinput;
            Seniority level = toSeniority(levelinput);

            contractEmployee contractemp(name, department, employeeId, age, level);
            cout << "Salary" << contractemp.calculateSalary() << endl;
            // ::calculateSalary();
            break;
        }

    default:
        break;
    }
}
void Adminsfunc()
{
    cout << " Welcome to the HR platform ";
    int a;
    cout << "Press 1 Set Basic Salary";
    cout << "Press 2 Set Name";
    cin >> a;
    switch (a)
    {
    case 1:
        /* code */
        int newsalary;
        cin >> newsalary;
        Admin::setSalary(newsalary);

        // Admin a();
        // a.setSalary(salary);
        break;

    default:
        break;
    }
    // return 0;
}
