#include<iostream>
using namespace std;
class Array
{
    int arr[5]; 
    public:
        Array()
        {
            arr[0]=10;
            arr[1]=20;
            arr[2]=30;
            arr[3]=40;
            arr[4]=50;
        }

    int operator[](int i)
    {
        
        if(i<0 || i>=5)
        {
            cout<<"Invalid index"<<endl;
            exit(0);
        }
        return arr[i];
    }

};


int main()
{
    Array a; 
    cout<<"element in Array at index 2=>"<<a[2];
}