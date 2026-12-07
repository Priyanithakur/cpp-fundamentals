#include<iostream>
using namespace std;
int main(){
    char alp;
    cout<<"enter the alphabet : ";
    cin>>alp;
    {
        if( alp=='a'||alp=='e'||alp=='i'||alp=='o'||alp=='u'){
            cout<<"vowel"<<endl;
        }
        else{
            cout<<"consonent"<<endl;
        }
    }
    return 0;
}