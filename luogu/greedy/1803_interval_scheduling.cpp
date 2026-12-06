#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    int ans = 0;
    int prev = 0;
    for (int i = 0; i < n; i++) {
        int current;
        cin >> current;
        if (current > prev) {
            ans += current - prev; 
        }
        prev = current;
    }
    cout << ans << endl;
    return 0;
}
