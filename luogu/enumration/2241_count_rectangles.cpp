#include<iostream>
#include<algorithm>
using namespace std;


int main(){
    long long a,b,to=0;
    cin>>a>>b;
    long long min_l=min(a,b);
    long long sum=(a+1)*a*b*(b+1)/4;
    for(int i=1;i<=min_l;i++){
        to+=(a-i+1)*(b+1-i);
   }
   cout<<to<<" "<<sum-to<<endl;
   return 0;
}
