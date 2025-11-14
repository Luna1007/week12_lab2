#include <iostream>
#include <vector>
#include <sstream>
using namespace std;

int singleNumber(vector<int>& vec) {
    int result = 0;
    for (int num : vec) {
        result ^= num;
    }
    return result;
}

int main() {
    string line;
    getline(cin, line);

    stringstream ss(line);
    vector<int> v;
    int t;

    while (ss >> t) {
        v.push_back(t);
    }

    cout << singleNumber(v) << endl;

    return 0;
}
