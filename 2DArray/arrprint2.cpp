#include<iostream>
using namespace std;

void printarr(int arr[][3], int row, int column) {

    for(int i = 0; i < row; i++) {
        for(int j = 0; j < column; j++) {
            cin >> arr[i][j];
        }
    }

    for(int i = 0; i < row; i++) {
        for(int j = 0; j < column; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    int arr[3][3];

    int row = 3;
    int column = 3;

    printarr(arr, row, column);

    return 0;
}