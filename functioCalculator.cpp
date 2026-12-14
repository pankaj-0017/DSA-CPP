#include<iostream>
using namespace std;
void cal(int a,int b);
int main(){
    int a,b;
    cout<<"Enter No :";
    cin>>a>>b;
    cal(a,b);
    return 0;
}
void cal(int a,int b){
    int choice;
    cout<<"\n1. Addition";
    cout<<"\n2. Substraction";
    cout<<"\n3. Multipliction";
    cout<<"\n4. Division"<<"\n";

    cout<<"Enter choice :";
    cin>>choice;
    switch(choice){
        case 1:
        cout<<"Addition of two nos is :"<<a+b;
        break;
        case 2:
        cout<<"Substraction of two nos is :"<<a-b;
        break;
        case 3:
        cout<<"Multipliction of two nos is :"<<a*b;
        break;
        case 4:
        cout<<"Division of two nos is :"<<a/b;
        break;
        default:
        cout<<"Invalid choice :";
    }
}