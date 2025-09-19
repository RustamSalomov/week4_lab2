#include <iostream>
using namespace std;
int main() {
    float w;
    cin>>w;
    if (1>=w && w>0)
        cout<<"3500";
    else if (3>=w && w>1)
        cout<<"5500";
    else if (10>=w && w>3)
        cout<<"8500";
    else if (20>=w && w>10)
        cout<<"10500";
    else if (w>20)
        cout<<"the package cannot be shipped";
    else
        cout<<"Invalid input";
    return 0;
}
