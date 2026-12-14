#include<iostream>
using namespace std;
void prime(int n);
int main(){
    int n;
    cout<<"Enter number :";
    cin>>n;
    prime(n);
    return 0;
}
void prime(int n){
    cout<<"prime Nos are :";
    for(int i=2;i<=n;i++){
        int count=0;
        for(int j=1;j<=i;j++){
            if(i%j==0){
                count++;
            }
        }
        if(count==2){
            cout<<i<<" ";
        }
    }
}