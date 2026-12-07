// largest of three int
#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter first integer : ";
    cin>>a;
    cout<<"enter second integer : ";
    cin>>b;
    cout<<"enter third integer : ";
    cin>>c;
    {
        if(a>=b&&a>=c){
            cout<<"largest integer is : "<<a<<endl;
        }
        else if(b>=c&&b>=a){
            cout<<"largest integer is : "<<b<<endl;
        }
        else{
            cout<<"largest integer is : "<<c<<endl;
        }
    }
    return 0;
}
// for negative?