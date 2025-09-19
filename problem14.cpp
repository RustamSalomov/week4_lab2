#include <iostream>
using namespace std;
int main() {
    int x;
    cout<<"Enter a weekday number: ";
    cin>>x;
    switch (x) {
        case 1:
            cout<<"Monday";
            break;
            case 2:
            cout<<"Tuesday";
            break;
        case 3:
            cout<<"Wednesday";
            break;
        case 4:
            cout<<"Thursday";
            break;
        case 5:
            cout<<"Friday";
            break;
        case 6:
            cout<<"Saturday";
        case 7:
            cout<<"Sunday";
        default:
            cout<<"There is no such weekday";
            break;
    }
    return 0;
}
