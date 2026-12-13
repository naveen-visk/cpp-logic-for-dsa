#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number ";
    cin >> n;
    int i = 1;
    int fact = 1;

    while(i <= n) {
        fact = fact * i;
        i++;
    }
    cout << fact << endl;

    return 0;
}