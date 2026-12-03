#include<iostream>
using namespace std;
const int cost[10]={6,2,5,5,4,5,6,3,7,6};
int matchnum(int a){
    int sum=0,tem=a;
    do{
        sum+=cost[tem%10];
        tem/=10;
    }while(tem>0);
    return sum;
}

int main(){
    int n,ans=0;
    cin>>n;
    for(int i=0;i<1000;i++){
        for(int j=0;j<1000;j++){
            int z=i+j;
            if(matchnum(i)+matchnum(j)+matchnum(z)==n-4){
                ans++;
            }
        }
    }
    cout<<ans;
    return 0;
}
