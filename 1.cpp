#include <iostream>

using namespace std;


namespace Company
{
    namespace Department
    {
        namespace Operations
        {
            void display()
            {
                cout<<"Company Department Details"<<endl;
                cout<<"Department Operations="<<endl;
                cout<<"CEO of the company=Miss.Gayatri.S.B"<<endl;
                cout<<"Manager=Miss.Namrata.M.N"<<endl;
                cout<<"Total Employees are=50"<<endl;
            }
        }
    }
}



int main()
{
    Company::Department::Operations::display();

    return 0;
}
