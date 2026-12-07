#include<iostream>
using namespace std;
int main(){
    char ch ;
    cout<<"enter the character: ";
    cin>>ch;
    {
        if(ch>='A'&&ch<='Z'){
            cout<<"uppercase alphabet"<<endl;
        }
        else if(ch>='a'&&ch<='z'){
            cout<<"lowercase alphabet"<<endl;
        }
        else if(ch>='0'&&ch<='9'){
            cout<<"number"<<endl;
        }
        else{
            cout<<"special character"<<endl;
        }
    }
    return 0;

}