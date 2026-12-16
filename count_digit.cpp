// Problem: Count and print the total number of digits in a given number (using a while loop).
#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter number : ";
    cin >> num;

    int count = 0;

    if (num == 0) {
        count = 1;
    } else {
        if (num < 0) {
            num = -num; // negative number ko positive banaya taaki digits count ho sakein
        }

        while (num > 0) {
            num = num / 10; // aakhiri digit hata diya
            count++;        // digit count 1 badhaya
        }
    }

    cout << "Total digits = " << count << endl;
    return 0;
}