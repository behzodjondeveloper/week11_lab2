#include <iostream>
#include <vector>
using namespace std;
int main() {
    int size;
    cout << "How many elements: ";
    cin >> size;
    vector<int> vec1(size);
    vector<int> vec2(size);
    vector<int> sumVec(size);
    cout << "Enter elements of first vector:" << endl;
    for (int i = 0; i < size; i++) {
        cin >> vec1[i];
    }
    cout << "Enter elements of second vector:" << endl;
    for (int i = 0; i < size; i++) {
        cin >> vec2[i];
    }
    for (int i = 0; i < size; i++) {
        sumVec[i] = vec1[i] + vec2[i];
    }
    for (int i = 0; i < size; i++) {
        cout << sumVec[i] << " ";
    }
    cout << endl;

    return 0;
}
