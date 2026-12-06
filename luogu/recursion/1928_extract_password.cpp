#include <iostream>
#include <string>
#include <utility>
#include <vector>
using namespace std;

int main() {
    string input;
    getline(cin, input);

    vector<pair<string, int>> frames;
    string decoded;

    for (size_t i = 0; i < input.size(); ++i) {
        char ch = input[i];
        if (ch == '[') {
            int repeat = 0;
            size_t countPosition = i + 1;
            while (countPosition < input.size() &&
                   input[countPosition] >= '0' && input[countPosition] <= '9') {
                repeat = repeat * 10 + (input[countPosition] - '0');
                ++countPosition;
            }
            frames.push_back({decoded, repeat});
            decoded.clear();
            i = countPosition - 1;
        } else if (ch == ']') {
            auto frame = frames.back();
            frames.pop_back();

            string repeated;
            for (int i = 0; i < frame.second; ++i) {
                repeated += decoded;
            }
            decoded = frame.first + repeated;
        } else {
            decoded += ch;
        }
    }

    cout << decoded << '\n';
    return 0;
}
