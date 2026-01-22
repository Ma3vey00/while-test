#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Введите число: ";
    cin >> n;

    int i = 0;
    int sum = 0;

    while (i <= n) {
        if (i % 5 == 0) {
            sum += i;
        }
        i++;
    }

    cout << "Сумма чисел, делящихся на 5: " << sum << endl;
    return 0;
}
