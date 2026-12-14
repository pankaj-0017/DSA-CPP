#include<iostream>
using namespace std;
int main(){
    int n=20;
    double fact=1;
    double sum=0;
    for(int i=1;i<=n;i++){
        for(int j=i;j<=i;j++){
            fact=fact*i;
            sum=sum+fact;
        }
    }
    cout<<sum;
    return 0;
}