/*  Print the multiplication table of a given number from n * 1 to n * 10 (using a while loop */
#include <iostream>
using namespace std;

int main() {
    int i = 1;
    int n;
    cout << "Enter a number : ";
    cin >> n;

    while(i <= 10) {
        cout << n << " * " << i << " = " << n*i << endl;
        i++;
    }
    return 0;
}
