#include<iostream>
using namespace std;
void strConcat(char str1[],char str2[]);
int main(){
    char str1[100]="Pankaj ";
    char str2[100]="Phalke";
    strConcat(str1,str2);
    return 0;
}

void strConcat(char str1[],char str2[]){
    cout<<str1<<str2;
}