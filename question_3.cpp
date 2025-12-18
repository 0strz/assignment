#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Type number : ";
    cin >> num;
    for (int i = 0; i < 21; i++) {
        cout << num++ << "\n";
    }
    return 0;
}