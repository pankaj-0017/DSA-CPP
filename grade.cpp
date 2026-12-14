#include<iostream>
using namespace std;
int main(){
    int marks;
    cout<<"Enter marks :";
    cin>>marks;
    if(marks>=80 && marks<=90){
        cout<<"A grade";
    }else if(marks>=70 && marks<=80){
        cout<<"B grade";
    }else if(marks>=60 && marks<=50){
        cout<<"C grade";
    }else{
        cout<<"Fail";
    }
    return 0;
}