#include<iostream>
using namespace std;
int fact(int n){
    int fact=1;
    for(int i=1; i<=n; i++){
        fact=fact*i;
    }
    return fact;
}
int ncr(int n, int r){
    int a=fact(n);
    int b=fact(r);
    int c=fact(n-r);

    return a/(b*c);
}
int NCR(int n, int r){
    if(r==0 || n==r) return 1;
    else return NCR(n-1, r-1)+NCR(n-1,r);
}
int main(){
    int n;
    cout<<"enter the value of n ";
    cin>>n;

    int r;
    cout<<"enter the value of r ";
    cin>>r;

    cout<<NCR(n,r);
}