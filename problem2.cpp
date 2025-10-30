#include <iostream>

using namespace std;

int reversed(string& str, int start, int end) {
    if (start >= end) return 0;
    else {
        int temp= str[start];
        str[start] = str[end];
        str[end] = temp;
        reversed(str, start + 1, end-1);
    }
}

int main() {
    string s;
    cout << "The string: " << endl;
    getline(cin, s);
    int n = s.length();
    reversed(s, 0, n - 1);
    cout <<s;
    return 0;
}