#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> numbers(n);
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }
    vector<int> result;
    if (n > 0) {
        result.push_back(numbers[0]);

        for (int i = 1; i < n; i++) {
            if (numbers[i] != numbers[i - 1]) {
                result.push_back(numbers[i]);
            }
        }
    }
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
    cout << endl;

    return 0;
}
