#include<iostream>
using namespace std;
int fibbo(int n){
    int t0=0,t1=1,s;
    if(n<=1) return n;
    for(int i=2; i<=n; i++){
        s=t0+t1;
        t0=t1;
        t1=s;
    }
       return s;
}


int rfibbo(int n){
    if(n<=1) return n;
    else return rfibbo(n-1)+rfibbo(n-2);
}

int F[10];

int mfibbo(int n){
    if(n<=1){
        F[n]=n;
        return n;
    }
    else{
        if(F[n-1]==-1) 
        F[n-1]=mfibbo(n-1);
    
        if(F[n-2]==-1)
        F[n-2]=mfibbo(n-2);
    }
    return mfibbo(n-1)+mfibbo(n-2);
}
int main(){
    for(int i=0; i<10; i++){
        F[i]=-1;
    }
    cout<<mfibbo(5);
}