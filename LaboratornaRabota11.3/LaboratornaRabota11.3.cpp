#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    int* arr = new int[n];

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int sum = 0, count = 0;

    cout << "Indexes of negative elements: ";
    for (int i = 0; i < n; i++) {
        if (arr[i] < 0) {
            cout << i << " ";
            sum += arr[i];
            count++;
        }
    }

    if (count > 0) {
        cout << "\nAverage = " << (float)sum / count << endl;
    }
    else {
        cout << "\nNo negative elements\n";
    }

    delete[] arr;
    return 0;
}