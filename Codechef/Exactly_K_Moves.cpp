#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long

int main(){
    
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t; cin>>t;
    while(t--){
    
        int n, k;
        cin >> n >> k;

        if((n-k)>=0 && (n-k) <= k){
            cout << "YES" <<endl;
        }
        else{
            cout<< "NO" <<endl;
        }

    
    }
    return 0;
}