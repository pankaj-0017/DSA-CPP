#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>num={1,2,3,4,5};
    cout<<"First element of vector :"<<num[0]<<endl;
    cout<<"Vector size is: :"<<num.size()<<endl;
    cout<<"Vector Capacity is :"<<num.capacity()<<endl;

    num.push_back(6);
    cout<<"Vector size is: :"<<num.size()<<endl;
    cout<<"Vector Capacity is :"<<num.capacity()<<endl;
    return 0;
}
