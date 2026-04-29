#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number of element"<<" ";
    cin>>n;

    int arr[n];
    cout<<"enter "<<n<<"element "<<" ";

    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    int x;
    cout<<"enter the element that is search :"<<" ";
    cin>>x;

    int lo=0;
    int hi=n-1;

    while(lo<=hi){
        int mid=(lo+hi)/2;
        if(x==arr[mid]){
            cout<<"element is found "<<mid;
            return 0;
        }
        else if(x<arr[mid]) hi=mid-1;
        else lo=mid+1;
    }
    cout<<"element is not found"<<" ";
    
}