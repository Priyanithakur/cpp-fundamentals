// SWAPPING USING AIRTHEMATIC OPERATORS
#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter first integer: ";
    cin>>a;
    cout<<"enter second integer: ";
    cin>>b;
    cout<<"before swapping : ";
    cout<<"\na="<<a;
    cout<<"\nb="<<b;
    c=a+b;
    a=c-a;
    b=c-b;
    cout<<"\nafter swapping : "<<endl;
    cout<<"\na="<<a;
    cout<<"\nb="<<b<<endl;
    return 0;
    

}