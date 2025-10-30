#include <iostream>

using namespace std;

void counter(string s) {
    int vowels = 0, consonants = 0;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == 'a' || s[i] == 'A' || s[i] == 'o' || s[i] == 'O' || s[i] == 'E' || s[i] == 'e' || s[i] == 'I' || s[i] == 'i' || s[i] == 'u' || s[i] == 'U') {
            vowels++;
        }
        else {
            consonants++;
        }
    }
    cout <<"Vowels: "<< vowels << " \n " << "Consonants: " <<consonants << endl;
}

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);
    counter(s);
}