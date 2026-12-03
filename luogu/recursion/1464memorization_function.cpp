#include<iostream>
#include<vector>
#include<algorithm>
#include <cstring> // 用于 memset memset 只适合把数组初始化为 0 或 -1
using namespace std;
int memo[25][25][25];
int w(int a,int b,int c){
    if(a<=0||b<=0||c<=0)return 1;
    if(a>20||b>20||c>20)return w(20,20,20);
    if(memo[a][b][c]!=-1)return memo[a][b][c];
    if(a<b&&b<c)memo[a][b][c]=w(a,b,c-1)+w(a,b-1,c-1)-w(a,b-1,c);
    else  memo[a][b][c]=w(a-1,b,c)+w(a-1,b-1,c)+w(a-1,b,c-1)-w(a-1,b-1,c-1);
    return memo[a][b][c];
}

int main(){
    memset(memo, -1, sizeof(memo));
    long long x, y, z;
    while (cin >> x >> y >> z) {
        if (x == -1 && y == -1 && z == -1) {
            break;
        }
        cout << "w(" << x << ", " << y << ", " << z << ") = " << w(x, y, z) << endl;
    }
    return 0;
}
