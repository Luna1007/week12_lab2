#include <iostream>
#include <string>
using namespace std;

string normalize(const string &s) {
    if (s.empty()) return "";

    string result = s;


    if (result[0] >= 'a' && result[0] <= 'z') {
        result[0] = result[0] - 'a' + 'A';
    }


    for (size_t i = 1; i < result.length(); i++) {
        if (result[i] >= 'A' && result[i] <= 'Z') {
            result[i] = result[i] - 'A' + 'a';
        }
    }

    return result;
}

int main() {
    string word;
    cin >> word;

    cout << normalize(word) << endl;

    return 0;
}
