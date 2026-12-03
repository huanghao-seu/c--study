#include <iostream>
using namespace std;

void cover(int xl, int yl, int len, int dx, int dy) {
    if (len == 1) return;

    int half = len / 2;

    // 当前大块中心 2x2 的四个格子
    int cx1 = xl + half - 1, cy1 = yl + half - 1; // 左上中心
    int cx2 = xl + half - 1, cy2 = yl + half;     // 右上中心
    int cx3 = xl + half,     cy3 = yl + half - 1; // 左下中心
    int cx4 = xl + half,     cy4 = yl + half;     // 右下中心

    if (dx < xl + half && dy < yl + half) {
        // 特殊格在左上块，缺左上中心，形状 1，拐角为右下中心
        cout << cx4 << ' ' << cy4 << " 1\n";

        cover(xl, yl, half, dx, dy);
        cover(xl, yl + half, half, cx2, cy2);
        cover(xl + half, yl, half, cx3, cy3);
        cover(xl + half, yl + half, half, cx4, cy4);
    }
    else if (dx < xl + half && dy >= yl + half) {
        // 特殊格在右上块，缺右上中心，形状 2，拐角为左下中心
        cout << cx3 << ' ' << cy3 << " 2\n";

        cover(xl, yl, half, cx1, cy1);
        cover(xl, yl + half, half, dx, dy);
        cover(xl + half, yl, half, cx3, cy3);
        cover(xl + half, yl + half, half, cx4, cy4);
    }
    else if (dx >= xl + half && dy < yl + half) {
        // 特殊格在左下块，缺左下中心，形状 3，拐角为右上中心
        cout << cx2 << ' ' << cy2 << " 3\n";

        cover(xl, yl, half, cx1, cy1);
        cover(xl, yl + half, half, cx2, cy2);
        cover(xl + half, yl, half, dx, dy);
        cover(xl + half, yl + half, half, cx4, cy4);
    }
    else {
        // 特殊格在右下块，缺右下中心，形状 4，拐角为左上中心
        cout << cx1 << ' ' << cy1 << " 4\n";

        cover(xl, yl, half, cx1, cy1);
        cover(xl, yl + half, half, cx2, cy2);
        cover(xl + half, yl, half, cx3, cy3);
        cover(xl + half, yl + half, half, dx, dy);
    }
}

int main() {
    int k, x, y;
    cin >> k >> x >> y;

    cover(1, 1, 1 << k, x, y);
    return 0;
}
