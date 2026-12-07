//check whether a year is leap year or not 
#include<iostream>
using namespace std;
int main(){
    int year;
    cout<<"enter the year : ";
    cin>>year;
    {
        if(year%400!=0&&year%100==0){
            cout<<"not a leap year ."<<endl;
        }
        else if(year%4==0){
            cout<<"leap year"<<endl;
        }
        else if(year%400==0){
            cout<<"leap year"<<endl;
        }
        else{
            cout<<"not a leap year"<<endl;
        }
    
    }
    return 0;

}