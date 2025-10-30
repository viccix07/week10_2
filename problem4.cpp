#include <iostream>

using namespace std;

bool ispal(string s) {
    int n = s.length();
    for (int i = 1; i < n/2; i++) {
        if (s[i] != s[n - i - 1]) {
            return false;
        }
    }
    return true;
}

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);
    int a = s.length()-1;
    if (ispal(s)) {
        cout << "True" << endl;
    }
    else {
        cout << "False" << endl;
    }
    return 0;

}