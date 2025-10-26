#include <iostream>

using namespace std;

int productDigits(int n) {
    if (n == 0) return 1;
    return (n%10)*productDigits(n/10);
}

int main() {

    cout << productDigits(505) << endl;

    return 0;
}
