#include <iostream>

using namespace std;

int howMany(string s, char key) {
    int count = 0;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == key) {
            count++;
        }
    }
    return count;
}

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);
    char key;
    cout << "Enter a target: ";
    cin >> key;
    cout << howMany(s, key) << endl;

}