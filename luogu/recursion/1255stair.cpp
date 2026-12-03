#include<iostream>
#include<vector>
using namespace std;
vector<int> add(vector<int>&a,vector<int>&b){
    vector<int>c;
    int t=0;
    for(int i=0;i < a.size() || i < b.size() || t; i++){
        if(i<a.size())t+=a[i];
        if(i<b.size())t+=b[i];
        c.push_back(t%10);
        t /= 10;
    }
    return c;
}

int main(){
    int n;
    cin>>n;
      if (n == 1) {
        cout << 1 << endl;
        return 0;
    }
    if (n == 2) {
        cout << 2 << endl;
        return 0;
    }
    vector<int> a = {1};
    vector<int> b = {2};
    vector<int> c;
    for (int i = 3; i <= n; i++) {
        c = add(a, b);
        a = b;
        b = c;
    }
    for (int i = b.size() - 1; i >= 0; i--) {
        cout << b[i];
    }
    return 0;
}
