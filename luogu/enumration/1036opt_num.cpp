#include<iostream>
#include<vector>
using namespace std;
bool isPrime(int a){
    if(a==1)return false;
    if(a==2)return true;
    if(a%2==0)return false;
    for(long long i=3;i*i<=a;i+=2){
        if(a%i==0)return false;
    }
    return true;
}
int n,r,count=0;
vector<int>arr(20);
void dfs(int start,int step,int sum){
     if(step>r){
        if(isPrime(sum)){
           count++;
        }
        return ;
     }
     for(int i=start;i<n+step-r;i++){
        dfs(i+1,step+1,sum+arr[i]);
     }
}

int main(){
    cin>>n>>r;
    for(int i=0;i<n;i++){
        int tem;
        cin>>tem;
        arr[i]=tem;
    }
    dfs(0,1,0);
    cout<<count<<endl;
    return 0;
}
