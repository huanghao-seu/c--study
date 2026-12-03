#include<iostream>
#include<vector>
#include<cstring>
using namespace std;
int arr[21][21],dx[8]={1,1,2,2,-1,-1,-2,-2},dy[8]={2,-2,1,-1,2,-2,1,-1};
int x,y,m,n;
void horse(int x,int y){
     arr[x][y]=0;
    for(int i=0;i<8;i++){
        int nx=x+dx[i],ny=y+dy[i];
       if(nx<0||nx>m||ny<0||ny>m)continue;
        arr[nx][ny]=0;
    }
    return;
}

// 太费时了
// void line(int x,int y){
//     if(x>m||y>n||arr[x][y]==0)return;
//     if(x==m&&y==n){
//         cnt++;
//         return;
//     }
//     if(x!=m)line(x+1,y);
//     if(y!=n)line(x,y+1);
// }


int main(){
    cin>>m>>n>>x>>y;
    if((x == 0 && y == 0) || (x == m && y == n)) return 0;
    if(x>m||y>n)return 0;
    memset(arr, -1, sizeof(arr));
    horse(x,y);
   long long dp[25][25];
   memset(dp, 0, sizeof(dp));
   dp[0][0] = 1;
   for(int i = 0; i <= m; i++){
     for(int j = 0; j <= n; j++){
        if(i == 0 && j == 0) continue;

        if(arr[i][j] == 0){
            dp[i][j] = 0;
        } else {
            if(i > 0) dp[i][j] += dp[i-1][j];
            if(j > 0) dp[i][j] += dp[i][j-1];
        }
    }
}
cout << dp[m][n];
    return 0;
}
