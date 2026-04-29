#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int a;
    cout<<"enter the value of a"<<" ";
    cin>>a;

    int b;
    cout<<"enter the value of b"<<" ";
    cin>>b;

    int c;
    cout<<"enter the value of c"<<" ";
    cin>>c;

    float r1,r2;
    r1=(-b+sqrt(b*b-4*a*c))/(2*a);

    r2=(-b-sqrt(b*b-4*a*c))/(2*a);

    cout<<"the root of the equation is :"<<r1<<endl<<r2;
}