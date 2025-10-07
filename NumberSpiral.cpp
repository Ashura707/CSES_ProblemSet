#include <bits/stdc++.h>
using namespace std;


#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr)


#define ll long long
#define ld long double
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()


const ll MOD = 1e9 + 7;
const ll INF = 1e18;
const ld EPS = 1e-9;



bool cmp(pair<int,int> &a, pair<int,int> &b) {
    if (a.first == b.first) return a.second < b.second;
    return a.first < b.first;
}


void solve() {
    ll y,x;
    cin>>y>>x;
    ll n = max(y, x);
     
    ll diagonal = n * n - (n - 1);
   
    if(x==y){
        cout<<diagonal<<endl;
    }
    else if(x<y){
        if(y%2==0) cout<<diagonal+(y-x)<<endl;
        else cout<<diagonal-(y-x)<<endl;
    }
    else{
          if(x%2==0) cout<<diagonal+(y-x)<<endl;
        else cout<<diagonal-(y-x)<<endl;
    }
  
}


int main() {
    fast_io;
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
