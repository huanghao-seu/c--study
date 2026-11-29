#include <iostream>
#include <vector>
using namespace std;

int n;
vector<int> path(10);
vector<vector<int>> ans;
void dfs(int step, int rem) {
    if (step == 10) {
        if (rem == 0) {
            ans.push_back(path);
        }
        return;
    }
    if (rem < 1 || rem > 3 * (10 - step)) {
        return;
    }
    for (int i = 1; i <= 3; i++) {
        if (rem >= i) {
            path[step] = i;
            dfs(step + 1, rem - i);
        }
    }
}

int main() {
    cin >> n;
    if (n < 10 || n > 30) {
        cout << 0 << "\n";
        return 0;
    }
    dfs(0, n);
    cout << ans.size() << "\n";
    for (int i = 0; i < ans.size(); i++) {
        for (int j = 0; j < 10; j++) {
            cout << ans[i][j]<< " ";
        }
        cout << "\n";
    }

    return 0;
}
