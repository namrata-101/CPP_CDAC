#include<iostream>
using namespace std;
template <class T>
class Stack
{
    private :
        int top ;
        T arr[5];
    public :
        Stack()
        {
            top = -1;
        
        }
    T push(T data)
    {
        if (top == 5)
        {
            cout << "Stack is Full" << endl;
        }
        else 
        {
            top ++;
            arr[top] = data;
        }
    }

    T peek()
    {
        if (top == -1)
        {
            cout << " Stack is Empty" << endl;
        }
        else 
        {
            return arr[top];
        }
    }

    T pop()
    {
        if (top == -1)
        {
            cout << "Stack is Empty" << endl;
        }
        else
        {
            top--;
            return arr[top];
        }
    }

};
int main()
{
    Stack<int>st;
    st.push(10);
    st.push(20);
    st.push(30);
    cout<<"top ele in stack=>"<<st.peek()<<endl;
    st.push(40);
    st.push(50);
    st.push(60);
    cout<<"top ele in stack=>"<<st.peek()<<endl;
    cout<<"top ele in stack=>"<<st.peek()<<endl;


}