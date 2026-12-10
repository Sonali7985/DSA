#include <iostream>
#include <string>
using namespace std;

int main() {
    string text;

    cout << "Enter text: ";
    getline(cin, text);

    cout << "Valid text: " << text << endl;

    return 0;
}   
