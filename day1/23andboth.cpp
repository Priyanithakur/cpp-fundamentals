#include<iostream>
using namespace std;
 int main(){
    int n;
    cout<<"enter the number";
    cin>>n;
    {
        if(n%2==0 && n%3==0){
            cout<<"divisible by both 2 and 3 "<<endl;
        }
        else if(n%2==0 && n%3!=0){
            cout<<"just divisible by 2 "<<endl;
        }
        else if(n%2!=0&&n%3==0){
            cout<<"divisible by 3 only "<<endl;

        }
        else{
            cout<<"divisible by none of them";
        }
    }
    return 0;
}