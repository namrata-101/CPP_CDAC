#include <iostream>
#include <iomanip>
int main()
{
    int Age;
    do
    {
        std::cout<<"Enter The Age";
        std::cin>>Age;
        if(Age>=1 && Age<=120)
        break;
        else
        std::cout << "Invalid Age! Please reenter the age b/w 1 and 120"<<std::endl;
    } while (Age<1 || Age>120);
        std::cout<<"Age="<<Age<<std::endl;
    
}