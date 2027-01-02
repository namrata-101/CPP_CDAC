#include <iostream>
#include <string>
using namespace std;

template <class T>
class GenQueue
{
    T queue[100];
    int front, rear;

public:
    GenQueue()
    {
        front = -1;
        rear = -1;
    }

    bool isEmpty()
    {
        return front == -1;
    }

    bool isFull()
    {
        return rear == 99;
    }

    void push(T data)
    {
        if (isFull())
            return;

        if (isEmpty())
            front = 0;

        rear++;
        queue[rear] = data;

        cout << data << " inserted" << endl;
    }

    void pop()
    {
        if (isEmpty())
            return;

        cout << queue[front] << " removed" << endl;

        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            front++;
        }
    }

    void peek()
    {
        if (!isEmpty())
            cout << "Front element: " << queue[front] << endl;
    }

    void display()
    {
        for (int i = front; i <= rear; i++)
        {
            if (i > front)
                cout << " ";

            cout << queue[i];
        }
        cout << endl;
    }
};

int main()
{
    GenQueue<string> q;
    int choice;
    string value;

    while (cin >> choice)
    {
        switch (choice)
        {
            case 1:
                cin >> value;
                q.push(value);
                break;

            case 2:
                q.pop();
                break;

            case 3:
                q.display();
                break;

            case 4:
                q.peek();
                break;

            case 0:
                return 0;
        }
    }

    return 0;
}
