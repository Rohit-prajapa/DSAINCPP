#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number"<<" ";
    cin>>n;

   int  m=n;
    int sum=0;
    while(n>0){
        int ld=n%10;
        n=n/10;
        sum+=ld*ld*ld;
    }
    if(sum==m) cout<<"it is Amstrong number";
    else cout<<"it is not a Amstrong NUmber";
}