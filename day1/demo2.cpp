#include<iostream>
#include<iomanip>
int main()
{
     std::cout<<"Hello DKTE"<<std::endl;
     std::cout<<" Hello Students"<<std::endl;
     std::cout<<" Hello Sunbeam"<<std::endl;


      int num1 = 21;
    std::cout<<"hex of 21 => "<<std::setbase(16)<<num1<<std::endl;
    std::cout<<"oct of 21 => "<<std::setbase(8)<<num1<<std::endl;
    std::cout<<"dec of 21 => "<<std::setbase(10)<<num1<<std::endl; 



    std::cout<<std::setw(4)<<num1<<std::endl;
    num1=156; 
    std::cout<<std::setw(6)<<num1<<std::endl;
    double dvar=156.09986;
    std::cout<<std::setprecision(5)<<dvar<<std::endl;//156.09
    std::cout<<std::setw(6)<<std::setfill('*')<<num1<<std::endl;
    std::cout<<std::setw(8)<<std::setfill('#')<<num1<<std::endl;
}