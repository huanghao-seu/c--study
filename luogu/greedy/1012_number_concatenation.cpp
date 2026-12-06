#include<iostream>
#include<iomanip>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

bool cmp(const string& a, const string& b) {
    return a + b > b + a;
}
// bool cmp(string&a,string&b){
//     for(int i=0;i<min(a.size(),b.size());i++){
//         if(a[i]!=b[i])return a[i]>b[i];
//         if(a.size()>b.size()){
//             if(a[b.size()]!=b[0])return a[b.size()]>b[0];
//         }
//         else{
//             if(a[0]!=b[a.size()])return a[0]>b[a.size()];
//         }
//      }
//      return 1;
// }
int main(){
    int n;
    cin>>n;
    vector<string>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr.begin(),arr.end(),cmp);
    string ans="";
    for(int i=0;i<n;i++){
        ans+=arr[i];
    }
    cout<<ans;
}
