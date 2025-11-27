#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("HEALTH.inp","r",stdin);
//    freopen("HEALTH.out","w",stdout);
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin >> v[i];
    }
    map<int,int> tansuat;
    for(auto x:v){
        tansuat[x]++;
    }
    bool flag=false;
    for(auto x:tansuat){
        if(x.second==1){
            auto it = find(v.begin(),v.end(),x.first);
			cout << distance(v.begin(),it)+1;
            flag=true;
            break;
        }
    }
    if(flag==false){
        cout << -1;
    }
    return 0;
}
