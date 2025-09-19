#include <iostream>
using namespace std;
int main() {
    float w;
    int x;
    cin>>w;
    x=(w>0 && w<=1)?1:(w>1 && w<=3)?2:(w>3 && w<=10)?3:(w>10 && w<=20)?4:(w>20)?5:6;
    switch (x) {
        case 1:
            cout<<"3500";
            break;
        case 2:
            cout<<"5500";
            break;
        case 3:
            cout<<"8500";
            break;
        case 4:
            cout<<"10500";
            break;
        case 5:
            cout<<"The package cannot be shipped";
            break;
        default:
            cout<<"Invalid input";
            break;
    }
    return 0;
}
