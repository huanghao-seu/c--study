#include<iostream>
using namespace std;

int main(){
    int n;
    long long x;
    cin>>n>>x;
    if(n==1){
        cout<<0;
        return 0;
    }
    long long ans=0,pre,curr;
    cin>>pre;
    if(pre>x){
        ans+=pre-x;
        pre=x;
    }
    for(int i=1;i<n;i++){
        cin>>curr;
        if(curr+pre>x){
            ans+=curr+pre-x;
            curr=x-pre;
        }
        pre=curr;
    }
    cout<<ans;
    return 0;
}
