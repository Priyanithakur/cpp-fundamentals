//check whether a number is pallindrome or not
#include<iostream>
using namespace std;
int main(){
    int n,rev=0,rem,original;
    cout<<"enter the number : ";
    cin>>n;
    original=n;
    while(n!=0){
        rem=n%10;
        rev=rev*10+rem;
        n=n/10;
    }
    if(original==rev){
        cout<<"this number is a pallindrome ."<<endl;

    }
    return 0;
}