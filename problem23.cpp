#include <iostream>
using namespace std;
int main() {
    char z;
    int x = 1+(rand()%(13));
    int y = 1+(rand()%(4));
    switch (x) {
        case 1:
            z='Ace';
            break;
            case 2:
            z='2';
            break;
            case 3:
            z='3';
            break;
            case 4:
            z='4';
            break;
            case 5:
            z='5';
            break;
            case 6:
            z='6';
            break;
            case 7:
            z='7';
            break;
            case 8:
            z='8';
            break;
            case 9:
            z='9';
            break;
            case 10:
            z='10';
            break;
            case 11:
            z='Jack';
            break;
            case 12:
            z='Queen';
            break;
            case 13:
            z='King';
            break;
        default:
            cout<<" ";
            break;
    }
    switch (y) {
        case 1:
            cout<< z<< "Clubs";
            break;
            case 2:
            cout<< z<<"Hearts";
            break;
            case 3:
            cout<< z<<"Diamonds";
            break;
            case 4:
            cout<< z<<"Spades";
            break;
        default:
            cout<<" ";
            break;
    }
    return 0;
}
