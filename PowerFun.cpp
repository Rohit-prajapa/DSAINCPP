#include<iostream>
using namespace std;
int pow(int a, int b){
    if(b==0) return 1;
    int c=pow(a,b/2);
    if(b%2==0) return c*c;
    else return a*c*c;
}
int main(){
    int a;
    cout<<"enter the base value";
    cin>>a;

    int b;
    cout<<"enter the power value ";
    cin>>b;

    int r=pow(a,b);
    cout<<a<<" raised to power "<<b<<" is "<<r<<" ";
}