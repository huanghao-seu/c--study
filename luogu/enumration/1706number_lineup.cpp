#include<iostream>
#include<vector>
#include<iomanip>
using namespace std;
int n;
vector<int>arr;
vector<bool>use;
void dfs(int step){
    if(step>n){
        for(int i=1;i<=n;i++){
        cout<<setw(5)<<arr[i];
        }
        cout<<endl;
        return;
    }
    for(int i=1;i<=n;i++){
        if(!use[i]){
            arr[step]=i;
            use[i]=true;
            dfs(step+1);
            use[i]=false;
        }
    }
}

int main(){
    cin>>n;
    use.resize(n+1,false);
    arr.resize(n+1);
    dfs(1);
    return 0;
}
