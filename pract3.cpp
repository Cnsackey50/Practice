#include <iostream>
using namespace std;
int my_sum(int num1, int num2);
int main() {
    int a, b;
    int result = 0;
    cout << "Enter a value for a: ";
    cin >> a;
    cout << "\n\nEnter a value for b: ";
    cin >> b;
    result = my_sum(a, b);
    cout << "The sum is: " << result << endl;
    return 0;
}
int my_sum(int num1, int num2) {
    return num1 + num2;
}