#include<iostream>
#include<cstring>
using namespace std;

int main() {
    char ch[] = "apple";

    int n = strlen(ch);
    int start = 0;
    int end = n - 1;
    bool palindrome = true;

    for(int i = 0; i < n / 2; i++) {
        if(ch[start] != ch[end]) {
            palindrome = false;
            break;
        }

        start++;
        end--;
    }

    if(palindrome) {
        cout << "Palindrome";
    }
    else {
        cout << "Not Palindrome";
    }

    return 0;
}