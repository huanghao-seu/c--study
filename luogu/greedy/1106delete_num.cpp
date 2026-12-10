#include <iostream>
#include <string>
using namespace std;

int main() {
    string number;
    int k;
    cin >> number >> k;

    string result;
    for (char digit : number) {
        while (k > 0 && !result.empty() && result.back() > digit) {
            result.pop_back();
            --k;
        }
        result.push_back(digit);
    }

    result.resize(result.size() - k);

    size_t first_nonzero = result.find_first_not_of('0');
    if (first_nonzero == string::npos) {
        cout << 0;
    } else {
        cout << result.substr(first_nonzero);
    }

    return 0;
}
