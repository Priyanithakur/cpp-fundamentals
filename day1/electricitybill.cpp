#include<iostream>
using namespace std;
int main(){
    int units,amount;
    cout<<"enter the units";
    cin>>units;
    {
        if(units<=100){
            amount=2*units;
            cout<<"total amount:"<<amount<<endl;
        }
        else if(units<=200){
            amount=(2*100)+(3*(units-100));
            cout<<"total amount:"<<amount<<endl;

        }
        else{
            amount=((2*100)+(3*(100))+(5*(units-200)));
            cout<<"total amount:"<<amount<<endl;
        }
    }
    return 0;
}