#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int w(int a,int b,int c){
    if(a<=0||b<=0||c<=0)return 1;
    if(a>20||b>20||c>20)return w(20,20,20);
    if(a<b&&b<c)return w(a,b,c-1)+w(a,b-1,c-1)-w(a,b-1,c);
    return  w(a-1,b,c)+w(a-1,b-1,c)+w(a-1,b,c-1)-w(a-1,b-1,c-1);
}

int main(){
    vector<vector<int>>sat;
    bool a=true;
    while(a){
        vector<int>tem(3);
        for(int i=0;i<3;i++){
            int tm;
            cin>>tm;
            tem[i]=tm;
        }
        if (tem != vector<int>{-1, -1, -1}) {
            sat.push_back(tem);
           continue;
        }
        a=false;
    }
    for(size_t i=0;i<sat.size();i++){
        int con=w(sat[i][0],sat[i][1],sat[i][2]);
        cout<<"w("<<sat[i][0]<<","<<sat[i][1]<<","<<sat[i][2]<<") = "<<con<<endl;
    }
    return 0;
}
