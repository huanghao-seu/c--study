#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool cmp(int&a,int&b){
    return a>b;
}

int main(){
    int n,ceiling;
    cin>>ceiling>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr.begin(),arr.end(),cmp);
    int left=0,right=n-1,con=0;
    while(left<=right){
       if(arr[left]+arr[right]<=ceiling){
            con++;
            left++;
            right--;
       }
       else{
            con++;
            left++;
       }
    }
    cout<<con<<endl;
    return 0;
}
