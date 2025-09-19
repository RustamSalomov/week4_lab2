#include <iostream>
using namespace std;
int main() {
    int x;
    cin>>x;
    switch(x) {
        case 1:
            cout<<"In January there is:"<<endl;
            cout<<"- New Year, 1 January"<<endl;
            cout<<"- Homeland Defenders' Day, 14 January";
            break;
            case 2:
            cout<<"In February, April, June, July, August, November there are no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change";
            break;
            case 3:
            cout<<"In March there is: "<<endl;
            cout<<"- International Women's Day, 8 March"<<endl;
            cout<<"- Navruz, 21 March";
            break;
            case 4:
            cout<<"In February, April, June, July, August, November there are no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change";
            break;
            case 5:
            cout<<"In May there is: "<<endl;
            cout<<"- Memorial Day, 9 May";
            break;
            case 6:
            cout<<"In February, April, June, July, August, November there are no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change";
            break;
            case 7:
            cout<<"In February, April, June, July, August, November there are no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change";
            break;
            case 8:
            cout<<"In February, April, June, July, August, November there are no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change";
            break;
            case 9:
            cout<<"In September there is: "<<endl;
            cout<<"- Independence Day, 1 September";
            break;
            case 10:
            cout<<"In October there is: "<<endl;
            cout<<"- Teachers' and Mentors' Day, 1 October";
            break;
            case 11:
            cout<<"In February, April, June, July, August, November there are no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change";
            break;
            case 12:
            cout<<"In December there is: "<<endl;
            cout<<"Constitution Day, 8 December";
            break;
        default:
            cout<<"Invalid input";
    }
    return 0;
}
