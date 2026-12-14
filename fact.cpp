#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter No :";
    cin>>n;
    int fact=1;
    for(int i=1;i<n;i++){
        fact=fact*i;
    }
    cout<<"Factroil is :"<<fact;
    return 0;
}
