#include<iostream>
using namespace std;
void dup(char str[]);//declaration
int main(){
    char str[100];
    cout<<"Enter string :";
    cin>>str;
    dup(str);//calling
    return 0;
}
void dup(char str[]){//defination
    bool found=false;
    for(int i=0;str[i]!='\0';i++){
        for(int j=i+1;str[j]!='\0';j++){
            if(str[i]==str[j]){
                cout<<str[i];
               found=true;
               break;
            }
        }
    }
     if (found == false) {
        cout << "No duplicates";
}
}