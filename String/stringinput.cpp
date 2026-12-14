#include<iostream>
#include<cstring>
using namespace std;
int main(){
    char name[50];
    cout<<"Enter name :";
    //cin >> name;
    //normal cin not prints the full name stopes when it encounters the whitespace

    cin.getline(name,50);  //this function prints full name and full length
    cout << name<<endl;
    cout<<strlen(name);
    
    return 0;
}