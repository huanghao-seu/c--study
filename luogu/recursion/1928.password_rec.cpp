#include <iostream>
#include <string>
using namespace std;

string dfs() {
    string res = "";
    char c;
    while (cin >> c) {
        if (c == '[') {
            int num;
            cin >> num;
            string inner = dfs();
            for (int i = 0; i < num; i++) {
                res += inner;
            }
        }
        else if (c == ']') {
            return res;
        }
        else {
            res += c;
        }
    }
    return res;
}

int main() {
    cout << dfs() << endl;
    return 0;
}
