#include <iostream>
using namespace std;

float netSalary(float basic, float hra = 2000,
                float da = 1500, float deduction = 0)
{
    return basic + hra + da - deduction;
}

int main()
{
    int emp;
    float basic, hra, da, deduction;

    cout << "Enter Employee Number (1-7): ";
    cin >> emp;

    switch(emp)
    {
        case 1:
            basic = 36300;
            break;

        case 2:
            basic = 37800;
            break;

        case 3:
            basic = 39300;
            break;

        case 4:
            basic = 39000;
            break;

        case 5:
            basic = 40000;
            break;

        case 6:
            basic = 62300;
            break;

        case 7:
            basic = 19900;
            break;

        default:
            cout << "Invalid Employee Number";
            return 0;
    }

    cout << "Net Salary = "
         << netSalary(basic);

    return 0;
}