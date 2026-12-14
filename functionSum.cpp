#include<iostream>
using namespace std;
int sum(int a,int b);
int main(){
    int a,b;
    cout<<"Enter nos :";
    cin>>a>>b;
    cout<<"Addition is :"<<sum(a,b);
    return 0;
}

int sum(int a,int b){
    //cout<<"Addition of two nos are :";
    return a+b;
}