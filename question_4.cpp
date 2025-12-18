#include <iostream>
using namespace std;

int main() {
    int num;
    while (true) {
        cout << "Type number : ";
        cin >> num;
        cout << " to close enter nagitive number\n";
        if (num % 2 == 0) {
            cout << "Even : " << num << "\n";
        } else if (num % 2 != 0) {
            continue;
        } if (num < 0) {
            break;
        }
    }
    return 0;
}