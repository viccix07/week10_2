#include <iostream>

using namespace std;

int letterint(int ch) {
    switch (ch) {
        case 'I':
            return 1;
        case 'V':
            return 5;
        case 'X':
            return 10;
        case 'L':
            return 50;
        case 'C':
            return 100;
        case 'D':
            return 500;
        case 'M':
            return 1000;
    }
}

int romanToInt(string roman) {
    int count = 0;
    for (int i = 0; i < roman.length(); i++) {
        if (letterint(roman[i]) < letterint(roman[i+1])) {
            count -= letterint(roman[i]);
        }
        else {
            count +=letterint(roman[i]);
        }
    }
    return count;
}

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);
    cout << romanToInt(s);

}