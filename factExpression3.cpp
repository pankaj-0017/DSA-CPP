#include<iostream>
using namespace std;
int main(){
    int n=4;
    double sum=0;
    double fact=1;
    int x=5;
    for(int i=1;i<=n;i++){
        fact=fact*i;
        int fact_squre=fact*fact;
        sum=sum+(fact_squre/(x*x));
    }
    cout<<sum;
    return 0;
}