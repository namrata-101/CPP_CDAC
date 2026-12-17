#include <iostream>

using namespace std;

int findLength(const char str[]);
bool isPalindrome(const char str[]);
int countVowels(const char str[]);
void toUppercase(char str[]);

int main() {
    char str[100];
    int choice;

    cout<<"Enter a string:";
    cin>>str;

    do {
        cout<<" STRING MANIPULATION MENU"<<endl;
        cout<<"1.Find Length of String"<<endl;
        cout<<"2.Check Whether String is Palindrome"<<endl;
        cout<<"3.Count Vowels in String"<<endl;
        cout<<"4.Convert String into Uppercase"<<endl;
        cout<<"5.Exit"<<endl;
        cout<<"Enter your choice:"<<endl;
        cin>>choice;

        switch (choice) {
            case 1: {
                int len = findLength(str);
                cout<<"Length of String="<<len<<endl;
                break;
            }
            case 2: {
                if (isPalindrome(str)) {
                    cout<<"String is Palindrome"<<endl;
                } else {
                    cout<<"String is Not Palindrome"<<endl;
                }
                break;
            }
            case 3: {
                int vowels=countVowels(str);
                cout<<"Number of Vowels="<<vowels<<endl;
                break;
            }
            case 4: {
                toUppercase(str);
                cout << "Uppercase String = " << str << endl;
                break;
            }
            case 5:
                cout<<"Exiting program"<<endl;
                break;
            default:
                cout<<"Invalid choice!"<<endl;
        }
    } while (choice!=5);

    return 0;
}

int findLength(const char str[]) {
    int length = 0;
    while (str[length]!='\0') {
        length++;
    }
    return length;
}

bool isPalindrome(const char str[]) {
    int start=0;
    int end=findLength(str)-1;

    while (start < end) {
        if (str[start]!=str[end]) {
            return false;
        }
        start++;
        end--;
    }
    return true;
}

int countVowels(const char str[]) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        char ch = str[i];
        if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
            ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U') {
            count++;
        }
    }
    return count;
}

void toUppercase(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32; 
        }
    }
}
