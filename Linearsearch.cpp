#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number of element:";
    cin>>n;

    int arr[n];

    cout<<"enter "<<n<<"element";

    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

     int x;
    cout<<"enter the target element that is search";
    cin>>x;


   

    for(int i=0; i<n; i++){
        if(arr[i]==x){
            cout<<"elemene is found "<<i<<endl;
            return 0;
        }
    }
    cout<<"element is Not found";


}