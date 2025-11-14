#include <iostream>
#include <vector>
#include <sstream>
using namespace std;

vector<int> addOne(vector<int> &v) {
    int carry = 1;
    int i = v.size() - 1;

    while (i >= 0 && carry == 1) {
        int sum = v[i] + carry;
        v[i] = sum % 10;
        carry = sum / 10;
        i--;
    }

    if (carry == 1) {
        v.insert(v.begin(), 1);
    }

    return v;
}

int main() {
    string line;
    if (!getline(cin, line)) return 0;

    stringstream ss(line);
    vector<int> v;
    int x;


    while (ss >> x) {
        v.push_back(x);
    }

    addOne(v);

    for (int d : v) {
        cout << d;
    }
    cout << endl;

    return 0;
}

