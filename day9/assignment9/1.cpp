#include<iostream>
#include<iomanip>
using namespace std;


class StudentMarks {
    int *marks;
    int n;


public:
    StudentMarks(int size) {
        n = size;
        marks = new int[n];
    }


    void acceptMarks() {
        for (int i = 0; i < n; i++) {
            cin >> marks[i];
        }
    }


    int calculateTotal() {
        int total = 0;
        for (int i = 0; i < n; i++) {
            total += marks[i];
        }
        return total;
    }
    
    

    float calculateAverage() {
        return (float)calculateTotal() / n;
    }


    int findHighestMarks() {
        int highest = marks[0];

        for (int i = 1; i < n; i++) {
            if (marks[i] > highest)
                highest = marks[i];
        }
        return highest;
    }



    int findLowestMarks() {
        int lowest = marks[0];

        for (int i = 1; i < n; i++) {
            if (marks[i] < lowest)
                lowest = marks[i];
        }
        return lowest;
    }

    ~StudentMarks() {
        delete[] marks;
    }
};



int main() {
    int ch, n;

    cin >> ch;
    
    cin >> n;

    if (n <= 0)
        return 0;

    StudentMarks s(n);

    s.acceptMarks();

    cout << "Total Marks = " << s.calculateTotal() << endl;

    cout << fixed << setprecision(2);
    
    cout << "Average Marks = " << s.calculateAverage() << endl;

    cout << "Highest Marks = " << s.findHighestMarks() << endl;

    cout << "Lowest Marks = " << s.findLowestMarks() << endl;

    return 0;
}
