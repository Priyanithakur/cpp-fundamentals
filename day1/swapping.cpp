//swapping of two numbers using third variable 
#include<iostream>
using namespace std;
int main(){
    int a,b,temp;
    cout<<"enter first integer: ";
    cin>>a;
    cout<<"enter second integer: ";
    cin>>b;
    cout<<"before swapping : ";
    cout<<"\na="<<a;
    cout<<"\nb="<<b;
    temp=a;
    a=b;
    b=temp;
    cout<<"\nafter swapping : "<<endl;
    cout<<"\na="<<a;
    cout<<"\nb="<<b<<endl;
    return 0;


}