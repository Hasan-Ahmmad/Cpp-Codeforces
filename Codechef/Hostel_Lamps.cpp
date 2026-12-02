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
        cin>> n;

        vector<bool> v(n,0);

        for(int i=1; i<=n; i++){
            for(int j=i; j<=n; j++){
                if(j%i == 0){
                    v[j-1] = !(v[j-1]);
                }
            }
            if(v[i-1] == 1){
                v[i] = !(v[i]);
            }
        }

        int ans = 0;
        for(int i=0; i<n; i++){
            if(v[i] == 1){
                ans++;
            }
        }

        cout <<ans <<endl;
    
    }
    return 0;
}