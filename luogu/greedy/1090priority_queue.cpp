#include <iostream>
#include <queue>
#include <vector>
#include <functional>
using namespace std;
//这题会算一次加一堆，不用vector sort，用qp ，与1803对比
int main() {
    int n;
    cin >> n;

    // greater 让堆顶变成最小值
    priority_queue<long long, vector<long long>, greater<long long>> pq;

    for (int i = 0; i < n; ++i) {
        long long x;
        cin >> x;
        pq.push(x);
    }

    long long ans = 0;

    while (pq.size() > 1) {
        long long a = pq.top();
        pq.pop();

        long long b = pq.top();
        pq.pop();

        long long merged = a + b;
        ans += merged;
        pq.push(merged);
    }

    cout << ans << '\n';
    return 0;
}
