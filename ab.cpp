 #include <iostream>
#include <string>   // for string
using namespace std;

int main() {
    string name;

    cout << "Enter your name: ";
    cin >> name;   // takes single word input

    cout << "Hello, " << name << "!" << endl;

    return 0;
}
