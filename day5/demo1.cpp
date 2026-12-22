#include<iostream>
using namespace std;

void canPersonVote(bool cv)
{
    if(cv)
    {
        cout<<"Person Can Vote"<<endl;
    
    }
    else
    {
        cout<<"Person Cannot Vote"<<endl;

    }
}

int main()
{
    int age = 18;
    bool canVote;

    if(age >= 18)
    {
        canVote = true;
    }
    else
    {
        canVote = false;
    }

cout << "canVote=" << canVote << endl;

canPersonVote(canVote);

cout<<"sizeof bool variable" << sizeof(bool)<<endl;
}