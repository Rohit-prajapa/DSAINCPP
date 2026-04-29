#include<iostream>
using namespace std;
int fun(int n){
    static int x=0;
    if(n>0){
        x++;
       return fun(n-1)+x;
    }
}
int main(){
    int n;
    n=fun(5);

    cout<<n<<" ";
}