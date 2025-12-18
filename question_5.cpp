#include <iostream>
using namespace std;

int main() {
    int num;
    while (true) {
        cout << "Type a number : ";
        cin >> num;
        if (num > 0) {
            cout << "Positive : " << num << "\n";
        } else if (num < 0) {
            continue;
        } else {
            break;
        }
    }
    return 0;
}