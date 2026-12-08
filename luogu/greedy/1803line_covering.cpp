#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;
//这道题的数据是一次性全部给你的，不存在“边跑边加新比赛”的情况，可以不用qp，用vector sort与1090对比
struct Time{
    int start,end;
};
int cur=-1;
struct Cmp
{
    bool operator()(Time&a,Time&b){
        if(a.end!=b.end)return a.end>b.end;
        return a.start>b.start;
    }
};


int main(){
    int n,ans=0;
    cin>>n;
    priority_queue<Time,vector<Time>,Cmp>qp;
    for(int i=0;i<n;i++ ){
        Time tem;
        cin>>tem.start>>tem.end;
        qp.push(tem);
    }
    while(qp.size()>0){
        if(qp.top().start>=cur){
           cur=qp.top().end;
           ans++;
        }
         qp.pop();
    }
    cout<<ans<<endl;
    return 0;
}
