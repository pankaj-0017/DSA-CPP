#include<iostream>
using namespace std;
void strLen(char name[]);
int main(){
    char name[100];
    cout<<"Enter string :";
    cin>>name;
    strLen(name);
    return 0;
}
void strLen(char name[]){
    int count=0;
    for(int i=0;name[i]!='\0';i++){
        //count=count+i;
        count++;
    }
    cout<<count;
}