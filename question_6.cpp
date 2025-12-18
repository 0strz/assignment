#include <iostream>
using namespace std;

int main() {
    char stop_next;
    while (true) {
        cout << "hello dear\n";
        cout << "to continue press anything\n";
        cout << "to close program press (a) : ";
        cin >> stop_next;
        if (stop_next == 'a') {
            break;
        } else {
            continue;
        }
    }
    return 0;
}