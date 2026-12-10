#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int n, s;
    cin >> n >> s;

    int a, b;
    cin >> a >> b;

    vector<int> strength_needed;
    for(int i = 0; i < n; i++){
        int x, y;
        cin >> x >> y;
        if(x <= a + b){
            strength_needed.push_back(y);
        }
    }
    sort(strength_needed.begin(), strength_needed.end());

    int ans = 0;
    for(int i = 0; i < strength_needed.size(); i++){
        if(s >= strength_needed[i]){
            s -= strength_needed[i];
            ans++;
        } else {
            break;
        }
    }
    cout << ans << endl;
    return 0;
}
