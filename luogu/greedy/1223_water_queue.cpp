#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
struct node{
    int id;
    int water;
};
bool cmp(node a,node b){
    if(a.water!=b.water)return a.water<b.water;
    return a.id<b.id;
}

int main(){
    int n;
    cin>>n;
    vector<node>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i].water;
        a[i].id=i+1;
    }
    sort(a.begin(),a.end(),cmp);
    for(auto i:a){
        cout<<i.id<<"  ";
        
    }
}
