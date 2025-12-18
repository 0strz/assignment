#include <iostream>
using namespace std;

int main(){
    int num;
    cout << "Type number between 10 and 30 : ";
    cin >> num;
    if (num >= 10 && num < 20) {
        cout << "the number you entered : " << num;
    } else if (num >= 20 && num <= 30) {
        cout << "it comes after the number you entered : " << ++num;
    } else if (num > 30) {
        cout << "The number is bigger then 30";
    }
    return 0;
}