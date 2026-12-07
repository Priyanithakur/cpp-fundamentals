#include<iostream>
#include<string>
using namespace std;
int main(){
    char opr;
    int a,b;
    cout<<"enter first integer : ";
    cin>>a;
    cout<<"enter second integer : ";
    cin>>b;
    cout<<"enter the operator :  ";
    cin>>opr;
    switch(opr){
        case '+' :
        cout<<"result: "<<a+b<<endl;
        break;
        case '-' :
        cout<<"result: "<<a-b<<endl;
        break;
        case '/' :
        {
            if(b!=0){
            cout<<"result: "<<a/b<<endl;
        }
        else{
            cout<<"division by zero is not possible ."<<endl;
        }
    }
        break;
        case '*' :
        cout<<"result: "<<a*b<<endl;
        break;
        default :
        cout<<"not a valid operator . "<<endl;
        break;        
    }
    return 0;  
}