#include<iostream>
using namespace std;
int main(){

    // int n;
    // cout<<"enter the number"<<" ";
    // cin>>n;

    // // int sum=0;
    // // for(int i=1; i<=n; i++){
    // //     if(n%i==0) 
    // //     sum=sum+i;
        
    // // }
    // // cout<<sum<<" ";

    // // cout<<endl;

    // // if(sum==2*n){
    // //     cout<<"it is a perfect number";
    // // }
    // // else{
    // //     cout<<"it is not a perfect number";
    // // }

    // bool flag=false; // means prime
    // if(n<=1){
    //     cout<<"neither prime nor composite";
    //     return 0;
    // }
    // for(int i=2; i<n; i++){
    //     if(n%i==0){
    //     flag=true; //means composite 
    //      break;
    //     }
    // }

    // if(flag==false) cout<<n<<" it is a prime number";
    // if(flag==true) cout<<n<<" it is a composite number";


    // int n;
    // cout<<"enter the number";
    // cin>>n;

    // bool flag=false; // meas prime

    // if(n<=1){
    //     cout<<"neither prime nor composite ";
    //     return 0;
    // }
    // for(int i=2; i<n; i++){
    //     if(n%i==0) 
    //     flag=true;// eans composite
    //     break;
    // }

    // if(flag==false) cout<<"it is a prime number";
    // if(flag==true) cout<<"it is a composite number";

     int n;
    cout<<"enter the number"<<" ";
    cin>>n;

//    int count=0;

int r;
   while(n>0){
    r=n%10;
    n=n/10;
   }
   cout<<"reverse of the number is "<<r<<" ";
    // cout<<"number of digit is "<<count<<" ";
}