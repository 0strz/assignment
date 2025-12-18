#include <iostream>
using namespace std;

int main() {
    int count = 1;
    int y = 10;
    while (count < 10) {
        y = y - 1;
        count++;
    }
    cout << y << "\n";
    cout << count << "\n";
    return 0;
}