#include<iostream>
using namespace std;
void strupper(char ch[]){
    for(int i=0;ch[i]!='\0';i++){
        ch[i]=toupper(ch[i]);
         cout<<ch[i];
    }
   
}
int main(){
  char ch[]="apPlE";
  strupper(ch);
  return 0;
}