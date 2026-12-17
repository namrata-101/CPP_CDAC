#include<iostream>
using namespace std;

struct Student{
    int rollNo;
    char sec;
    double per;


void display()
{
    cout<<"Roll No is:"<<rollNo<<endl;
    cout<<"Section is:"<<sec<<endl;
    cout<<"Percentage is:"<<per<<endl;
}

void accept()
{
    cout<<"Enter the RollNo of student:";
    cin>>rollNo;
    cout<<"Enter the section of student:";
    cin>>sec;
    cout<<"Enter the percentage of student:";
    cin>>per;
}
};
int main()
{
    struct Student std1;
    std1.accept();
    std1.display();
    
cout<<"rollNo="<<std1.rollNo<<endl;
}