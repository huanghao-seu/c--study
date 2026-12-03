#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

string func(int n){
  if(n>0){
    if(n==2)return "2";
    if(n==1)return "2(0)";
    vector<int>cnt;
    int tem=n;
    do{
        cnt.push_back(tem%2);
        tem/=2;
    }while(tem>0);
    string con;
    bool an=false;
    for(int i=cnt.size()-1;i>=0;i--){
      if(cnt[i]==1){
        if(an)con+="+";
         // 单独处理 i==1 和 i==0 的情况
        if(i==1)con+="2";
        else if(i==0)con+="2(0)";
        else{
          con+="2("+func(i)+")";
        }
        if(!an)an=true;
      }
    }
    return con;
  }
}

int main(){
    int n;
    cin>>n;
    string ans=func(n);
    cout<<ans;
    return 0;
}
