#include <iostream>

using namespace std;

int main() {
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    string s;
    int count =0;
    getline(cin, s);
    for (int i=0;i<n;i++) {
        getline(cin, s);
        if (s == "x++"||s == "++x") {
            count++;
        }
        if (s == "--x"||s == "x--") {
            count--;
        }
    }
    cout<<"Number: "<<count<<endl;
    return 0;
}