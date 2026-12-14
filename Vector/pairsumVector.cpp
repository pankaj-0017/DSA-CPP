#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>vec={2,7,11,15};
    int target=9;
    for(int i=0;i<4;i++){
        for(int j=1;j<4;j++){
            if(vec[i]+vec[j]==target){
                cout<<vec[i]<<" "<<vec[j];
            }
        }
    }
    return 0;
}