#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long

int main(){
    
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t; cin>>t;
    while(t--){
    
        int n,m,r,c;
        cin>>n>>m>>r>>c;

        vector<pair<int,int>> corner = {{1,1},{1,c},{r,c},{r,1}};
        vector<bool> cheak(4,false);
        int ans = INT_MAX;
        int idx = 0;
        for(int i=0; i<4; i++){

            int val = sqrt((r-corner[i].first)*2 + (c-corner[i].second)*2);
            
            if(ans<val){
                ans = val;
                idx = i;
            }
        }

        
    
    }
    return 0;
}