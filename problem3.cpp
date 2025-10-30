#include <iostream>

using namespace std;

void search(string & s, char & key) {
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == key) {
            cout << "Found" << endl;
            return;
        }
    }
    cout << "Not Found !" << endl;
}

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);
    char key;
    cin >> key;
    search(s, key);

}