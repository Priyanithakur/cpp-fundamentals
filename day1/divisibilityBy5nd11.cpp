#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number : ";
    cin>>n;
    {
        if(n%5==0&&n%11==0){
            cout<<"divisible by both 5 and 11"<<endl;
        }
        else{
            cout<<"not divisible by both 5 and 11"<<endl;
        }
    }
    return 0;


}