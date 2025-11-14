#include <iostream>
using namespace std;
bool is_mirrored(const int* a, const int* b, int size) {
    for (int i=0; i<size; i++) {
        if (*a!=*b) {
            return false;
        }
        a++;
        b--;
    }
    return true;
}
int main() {
    int n;
    cout<<"Enter size array: ";
    cin>>n;
    int arr1[n];
    int arr2[n];
    cout<<"Enter first array element: ";
    for (int i=0; i<n; i++) {
        cin>>arr1[i];
    }
    cout<<"Enter second array element: ";
    for (int i=0; i<n; i++) {
        cin>>arr2[i];
    }
    cout<<is_mirrored(arr1,arr2,n),n;
    return 0;
}