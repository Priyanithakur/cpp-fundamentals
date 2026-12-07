//check even and odd number using bitwise operator
//requisites = 16&1==0 or any evenNum&1==0 but its false for odd numbers
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number: ";
    cin>>n;
    {
        if((n&1)==0){
            cout<<"even number"<<endl;
        }
        else {
            cout<<"odd number"<<endl;
        }
    }
    return 0;
  
}