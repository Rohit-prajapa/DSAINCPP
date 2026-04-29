#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the 1st number"<<" ";
    cin>>n;

    int m;
    cout<<"enter the 2nd number"<<" ";
    cin>>m;
    
    while(m!=n){
        if(m>n){
            m=m-n;
        }
        else{
            n=n-m;
        }
    }
    cout<<m<<endl;
}