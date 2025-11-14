#include <iostream>
using namespace std;

void sumArrays(const double* arr1, const double* arr2, double* sum, int size) {
    const double* p1 = arr1;
    const double* p2 = arr2;
    double* psum = sum;

    const double* end = arr1 + size;

    while (p1 < end) {
        *psum = *p1 + *p2;
        p1++;
        p2++;
        psum++;
    }
}

int main() {
    int size;
    cin >> size;

    double* arr1 = new double[size];
    double* arr2 = new double[size];
    double* result = new double[size];

    for (int i = 0; i < size; i++) cin >> arr1[i];
    for (int i = 0; i < size; i++) cin >> arr2[i];

    sumArrays(arr1, arr2, result, size);

    for (int i = 0; i < size; i++) {
        cout << result[i] << " ";
    }

    delete[] arr1;
    delete[] arr2;
    delete[] result;

    return 0;
}
