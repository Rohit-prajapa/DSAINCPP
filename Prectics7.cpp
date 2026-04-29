#include<iostream>
using namespace std;
int main(){
    int arr[2][3];
    for(auto &x: arr){
        for(auto &y:x){
            cin>>y;
        }
        cout<<endl;
    }

    for(auto& x:arr){
        for(auto& y : x){
            cout<<y<<" ";
        }
        cout<<endl;
    }
}