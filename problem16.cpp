#include <iostream>
using namespace std;
int main() {
    int Grade;
    cin>>Grade;
    if (100>=Grade && Grade>=90)
        cout<<"A";
    else if (89>=Grade && Grade>=80)
        cout<<"B";
    else if (79>=Grade && Grade>=70)
        cout<<"C";
    else if (69>=Grade && Grade>=60)
        cout<<"D";
    else if (59>=Grade && Grade>=0)
        cout<<"F";
    else
        cout<<"?";
    return 0;
}
