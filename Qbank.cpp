//qs no 6
#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;
    int key = 30;
    int comparisons = 0;
    int position = -1;

    for (int i = 0; i < n; i++) {
        comparisons++;

        if (arr[i] == key) {
            position = i;
            break;
        }
    }

    if (position != -1) {
        cout << "Element found at position: "
             << position + 1 << endl;
    } else {
        cout << "Element not found" << endl;
    }

    cout << "Number of comparisons: "
         << comparisons << endl;

    return 0;
}