 
#include <iostream>
using namespace std;

template <typename T>
void sortArray(T arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                T temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

template <typename T>
void displayArray(T arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

int main() {
    cout << "=== Experiment 9: Generic Sorting Using Templates ===\n\n";

    cout << "--- Integer Array ---\n";

    int intArr[] = {64, 34, 25, 12, 22, 11, 90};
    int n1 = sizeof(intArr) / sizeof(intArr[0]);

    cout << "Original int array: ";
    displayArray(intArr, n1);

    sortArray(intArr, n1);

    cout << "Sorted int array: ";
    displayArray(intArr, n1);

    cout << "\n--- Float Array ---\n";

    float floatArr[] = {3.14, 2.71, 1.41, 0.57};
    int n2 = sizeof(floatArr) / sizeof(floatArr[0]);

    cout << "Original float array: ";
    displayArray(floatArr, n2);

    sortArray(floatArr, n2);

    cout << "Sorted float array: ";
    displayArray(floatArr, n2);

    cout << "\n--- Character Array ---\n";

    char charArr[] = {'d', 'a', 'c', 'b'};
    int n3 = sizeof(charArr) / sizeof(charArr[0]);

    cout << "Original char array: ";
    displayArray(charArr, n3);

    sortArray(charArr, n3);

    cout << "Sorted char array: ";
    displayArray(charArr, n3);

    cout << "\n=== Demonstration Complete ===\n";

    return 0;
}
