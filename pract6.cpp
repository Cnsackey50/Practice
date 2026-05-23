#include <iostream>
using namespace std;
int my_even_or_odd(int num);
int main() {
    int a;
    int result = 0;
    cout << "Enter a value for a: ";
    cin >> a;
    result = my_even_or_odd(a);
    if (result == 0) {
        cout << "The number is even." << endl;
    } else {
        cout << "The number is odd." << endl;
    }
    return 0;
}
int my_even_or_odd(int num) {
    if (num % 2 == 0) {
        return 0; // Even
    } else {
        return 1; // Odd
    }
}