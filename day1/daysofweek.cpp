//use switch and default for writing days of a week;
//without break all case incl the case entered will be executed except default one.
#include<iostream>
using namespace std;
int main(){
    int day;
    cout<<"enter the number";
    cin>>day;
    switch(day){
        case 1 :
        cout<<"MONDAY"<<endl;
        break;
        case 2 :
        cout<<"TUESDAY"<<endl;
        break;
        case 3 :
        cout<<"WEDNESDAY"<<endl;
        break;
         case 4 :
        cout<<"THURSDAY"<<endl;
        break;
         case 5 :
        cout<<"FRIDAY"<<endl;
        break;
         case 6 :
        cout<<"SATURDAY"<<endl;
        break;
         case 7 :
        cout<<"SUNDAY"<<endl;
        break;
         default :
        cout<<"not a valid number"<<endl;
        break;
    }
    return 0;
}