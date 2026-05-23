#include <iostream>
using namespace std;
int my_square(int num);
int main() {
    int a;
    int result = 0;
    cout << "Enter a value for a: ";
    cin >> a;
    result = my_square(a);
    cout << "The square is: " << result << endl;
    return 0;
}
int my_square(int num) {
    return num * num;
}