#include <iostream>
#include <string>
#include <stack>
#include <cctype>
using namespace std;

int main() {
    string s;
    cin >> s;
    stack<string> str_st;
    stack<int> num_st;
    string current_str = "";
    int current_num = 0;
    for (int i = 0; i < s.length(); i++) {
        if (isdigit(s[i])) {
            current_num = current_num * 10 + (s[i] - '0');
        }
        else if (s[i] == '[') {
            str_st.push(current_str);
            num_st.push(current_num);
            current_str = "";
            current_num = 0;
        }
        else if (s[i] == ']') {
            string temp = current_str;
            current_str = str_st.top();
            str_st.pop();
            int times = num_st.top();
            num_st.pop();
            for (int j = 0; j < times; j++) {
                current_str += temp;
            }
        }
        else {
            current_str += s[i];
        }
    }
    cout << current_str << endl;
    return 0;
}
