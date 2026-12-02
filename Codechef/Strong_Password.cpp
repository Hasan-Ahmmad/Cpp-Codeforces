#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long

int main(){
    
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t; cin>>t;
    while(t--){
    
        int n;
        string s;

        cin >> n >> s;

        vector<int> v;

        int cnt = 1;
        for(int i=0; i<s.size()-1; i++){
            
            if(s[i] == s[i+1]){
                cnt++;
            }
            else{
                if(cnt>=3){
                    v.push_back(cnt);
                }
                cnt = 1;
            }
        }
        if(cnt>=3){
            v.push_back(cnt);
        }

        int ans = 0;
        for(int i=0; i<v.size(); i++){
            ans += v[i]/3;
            // cout << v[i]<<" ";
        }

        cout << ans <<endl;
    
    }
    return 0;
}