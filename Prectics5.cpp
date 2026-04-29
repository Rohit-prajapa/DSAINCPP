#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number"<<" ";
    cin>>n;

    int m=n;
    int rev=0;
    while(n>0){
        int ld=n%10;
        n=n/10;
        rev=rev*10+ld;
    }

    if(rev==m) cout<<"it is a palindrome";
    else cout<<"it is not a palindrome";
}