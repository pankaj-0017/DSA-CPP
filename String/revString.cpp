#include<iostream>
#include<cstring>
using namespace std;
int main(){
    char ch[]="Pankaj";
    int n=strlen(ch);
    for(int i=n;i>=0;i--){
        cout<<ch[i];
    }
    return 0;
}