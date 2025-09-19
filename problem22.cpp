#include <iostream>
#include <cstdlib>


using namespace std;
int main() {
    srand((unsigned) time(NULL));
    int Num=rand();
    char x;
    cin>>x;
    int y=(x=='Even')?1:(x=='Odd')?2:3;
    if (Num%2==0 && y=1)
        cout<<"Correct";
    else if (Num%2==0 && y=2)
        cout<<"Incorrect";
    else if (Num%2==1 && y=1)
        cout<<"Incorrect";
    else if (Num%2==1 && y=2)
        cout<<"Correct";
    else
        cout<<"Invalid";
    return 0;
}
