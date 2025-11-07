#include <iostream>
#include <vector>
using namespace std;
int main() {
    int count_numbers;
    cin >> count_numbers;
    vector<int> numbers(count_numbers);

    for (int i = 0; i < count_numbers; i++) {
        cin >> numbers[i];
    }
    for (int i = 0; i < count_numbers; i++) {
        if (numbers[i] % 2 == 0) {
            numbers[i] = numbers[i] / 2;
        } else {
            numbers[i] = numbers[i] * 2;
        }
    }
    for (int i = 0; i < count_numbers; i++) {
        cout << numbers[i];
    }
}
