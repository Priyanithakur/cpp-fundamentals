//product of digits
#include<iostream>
using namespace std;
int main(){
    int n,product=1,rem;
    cout<<"enter the number : ";
    cin>>n;
    while(n!=0){
        rem=n%10;
        product=product*rem;
        n=n/10;
    }
    cout<<"the product of digits is :"<<product<<endl;
    return 0;
}