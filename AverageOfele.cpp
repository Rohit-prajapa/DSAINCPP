#include<iostream>
using namespace std;
int main(){
    int arr[2][3]={1,2,3,4,5,6};

    int sum=0;
    for(int i=0; i<2; i++){
        for(int j=0; j<3; j++){
            sum=sum+arr[i][j];
        }
    }
    cout<<" sum is :"<<sum;

    cout<<endl;
    double avg=(double) sum/6; 
    cout<<"the average of all the element is :"<<avg<<" ";
}