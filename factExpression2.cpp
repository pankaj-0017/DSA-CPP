#include<iostream>
using namespace std;
int main(){
    int n=10;
    double fact=1;
    double sum=0;
    int x=5;
    for(int i=1;i<=n;i++){
        fact=fact*i;
        sum=sum+fact/x;
    }
    cout<<sum;
    return 0;
}