#include <iostream>
using namespace std;
/*user enter the numbers (from 1 to 20) 
 and then prints the sum of the odd/even numbers only*/
int main() {
    int num;
    int sumeven = 0, sumodd = 0;
    cout << "Type Numbers (From 1 To 20) : ";
    for (int i = 0; i < 20; i++) {
        cout << "Enter Number : ";
        cin >> num;
        if (num % 2 == 0) {
            cout << "Even Number : " << num << "\n";
            cout << "=================\n";
            sumeven += num;
        } else {
            cout << "Odd number : " << num << "\n";
            cout << "=================\n";
            sumodd += num;
        }
    }
    cout << "///////////////////////||\n";
    cout << "=======================||\n";
    cout << "Total Even Number: " << sumeven << " ||\n";
    cout << "Total Odd Number : " << sumodd << " ||\n";
    cout << "Total All Number : " << sumeven + sumodd << " ||\n";
    cout << "=======================||\n";
    return 0;
}