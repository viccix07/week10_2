#include <iostream>

using namespace std;

int authentics(const string &s) {
    bool seen[26]={false};
    int count =0;
    for(int i=0; i<s.length(); i++) {
        char c=s[i];
        if (c>='A' && c<='Z') {
            int index = c-'A';
            if (seen[index]==false) {
                count++;
                seen[index]=true;
            }
        }
    }
    return count;
}

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);
    cout << "The number of authentic characters: " << authentics(s) << endl;
}