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
        cin >> n;
        vector<int> v(n);
        ll sum = 0;
        for(int i=0; i<n; i++){
            cin >> v[i];
            sum += v[i];
        }

        sort(v.begin(), v.end());
        
        ll ans = sum - v[n-1];

        for(int i=0; i<n; i++){
            ll val = sum;
            val += v[i];
            val -= max(2*v[i],v[n-1]);

            ans = max(ans,val);
        }

        cout << ans <<endl;

    
    }
    return 0;
}