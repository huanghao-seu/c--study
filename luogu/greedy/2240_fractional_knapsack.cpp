#include<iostream>
#include<algorithm>
#include<vector>
#include<iomanip>
using namespace std;
struct gold{
    double val,qual;
    double aval;
    void av(){
        aval=val/qual;
        return;
    }
};
bool cmp(gold&a,gold&b){
    if(a.aval!=b.aval)return a.aval>b.aval;
    return a.qual>b.qual;
}
int main(){
    int n,t;
    cin>>n>>t;
    vector<gold>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i].qual>>a[i].val;
        a[i].av();
    }
    sort(a.begin(),a.end(),cmp);
    int i=0;
    double va=0;
    while(t>0&&i<n){
       if(t<a[i].qual){
          va+=t*a[i].aval;
          t=0;
       }
       else{
        va+=a[i].val;
        t-=a[i].qual;
       }
       i++;
    }
    cout<<fixed<<setprecision(2)<<va;
    return 0;
}
