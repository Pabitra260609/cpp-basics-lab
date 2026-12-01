
#include <iostream>
using namespace std;

int main() {

    int n;
    cin >> n;

    long long sum = 0;

    for (int i = 1; i <= n; i++) {
        sum += i;
    }

    int temp = n;
    int count = 0;
    int digit_sum = 0;

    while (temp > 0) {

        int digit = temp % 10;

        count++;
        digit_sum += digit;

        temp = temp / 10;
    }

    cout << "Sum: " << sum ;
    cout << " | Digit Count: " << count;
    cout << " | Digit Sum: " << digit_sum << endl;

    return 0;
}