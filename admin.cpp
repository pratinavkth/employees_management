#include "admin.h"
#include "employee1.h"

// class Admin{
//     public:
//     static void setSalary(int newsalary){
//         employee::basic_salary = newsalary;
//     }
// };
// Admin a();
// int newsalary;
// Admin::setSalary(newsalary );

void Admin::setSalary(int newsalary)
{
    employee::basic_salary = newsalary;
}