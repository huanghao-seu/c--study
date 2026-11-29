#include<iostream>
#include<iomanip>
#include<vector>
using namespace std;
int n,r;
vector<int>arr(21);
void dfs(int step, int start){
    if(step>r){
        for(int i=0;i<r;i++){
            cout<<setw(3)<<arr[i];
        }
        cout<<endl;
        return;
    }
    for(int i=start;i<=n;i++){
        arr[step-1]=i;
        dfs(step+1,i+1);
    }
}


int main(){
    cin>>n>>r;
    dfs(1,1);
    return 0;

}
