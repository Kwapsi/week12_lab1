#include <iostream>
using namespace std;

int cstrLength(char* c) {
    int count = 0;
    while (*c != '\0') {
        count++;
        c++;
    }
    return count;
}
int main() {
    char str[100];
    cout << "Enter a string: ";
    cin.getline(str, 100);

    int length = cstrLength(str);
    cout << "Length = " << length;

    return 0;
}

