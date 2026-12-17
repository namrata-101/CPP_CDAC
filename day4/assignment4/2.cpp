#include <iostream>
using namespace std;

struct Person {
private:
    char name[100];
    int age;
    char address[100];

public:
void accept(){
    cout<<"Enter the Name:"<<endl;
    cin>>name;  

    
    do{
        cout<<"Enter the Age:"<<endl;
        cin>>age;
         if (age <= 0)
         {
            cout<<"Invalid age enter an age greater than 0"<<endl;
         }         
    }while (age <= 0);

    cout<<"Enter the Address:"<<endl;
    cin>>address;

}



public:
void display() {
    cout<<"Person Information or Details"<<endl;
    cout<<"Name  is  :"<<name<<endl;
    cout<<"Age   is  :"<<age<<endl;
    cout<<"Address is :"<<address<<endl;
}
};
int main() {
    Person p;

    p.accept();
    p.display();

    return 0;
}
