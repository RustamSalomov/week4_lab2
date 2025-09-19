#include <iostream>
using namespace std;
int main() {
    int x;
    cin>>x;
    int y=(x>0)?1:(x<0)?2:3;
    switch (y) {
        case 1:
            cout<<"Positive";
            break;
        case 2:
            cout<<"Negative";
            break;
        default:
            cout<<"It is zero";
            break;
    }
    return 0;
}
