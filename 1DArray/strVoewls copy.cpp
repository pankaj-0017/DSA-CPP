#include<iostream>
using namespace std;
void strVowels(char str[]);
int main(){
    char str[100];
    cout<<"Enter String :";
    cin>>str;
    strVowels(str);
    return 0;
}
void strVowels(char str[]){
    for(int i=0;str[i]!='\0';i++){
        if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'){
            cout<<str[i]<<" ";
        }
    }
}