//simple calculator
#include<iostream>
using namespace std;
 int main(){
    int a,b;
    char opr;
    cout<<"enter number one : ";
    cin>>a;
    cout<<"enter number two : ";
    cin>>b;
    cout<<"enter the operator : ";
    cin>>opr;
    {
        if(opr=='+'){
            cout<<"result:"<<a+b<<endl;
        }
        else if(opr=='-'){
            cout<<"result:"<<a-b<<endl;
        }
        else if(opr=='*'){
            cout<<"result:"<<a*b<<endl;
        }
        else{
            if(b!=0){
                cout<<"result:"<<a/b<<endl;
            }
        }
    }
    return 0;


}