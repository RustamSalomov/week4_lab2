#include <iostream>
using namespace std;
int main() {
    char x;
    cin>>x;
    switch (x) {
        case 'u':
            cout<<"Assalomu Aleykum";
            break;
        case 'e':
            cout<<"Hello";
            break;
        case 'r':
            cout<<"Привет";
            break;
        case 'g':
            cout<<"Hallo";
            break;
        default:
            cout<<"I do not know this language :(";
            break;
    }
    return 0;
}
