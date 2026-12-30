#include <bits/stdc++.h>
using namespace std;

/* 
  ****************************************************
  *                                                  *
  *             COMPETITIVE PROGRAMMING              *
  *                                                  *
  *            Author: Ayush Kumar Agrawal           *
  *                  Code Smart, Win Big             *
  *                                                  *
  ****************************************************
*/

#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
#define ll long long
#define pb push_back
#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()
#define sz(v) ((int)(v).size())
#define rep(i, a, b) for (int i = a; i < b; ++i)
#define repr(i, a, b) for (int i = a; i >= b; --i)
#define loop for(int i = 0; i < n; i++)
#define rloop for(int i = n-1; i >= 0; i--)
#define yes() cout << "YES\n"
#define no() cout << "NO\n"

typedef vector<int> vi;
typedef vector<ll> vll;
typedef pair<int, int> pii;
typedef vector<pii> vpii;

const ll MOD = 1e9 + 7;
const ll INF = 1e18;
const double PI = acos(-1);



inline void solve() {
    // Your solution goes here
    ll n,m,k;
    cin>>n>>m>>k;
    vector<string> a;
    ll ans=0;
    loop{
        string s;
        cin>>s;
        ll cnt=0;
        for(int j=0;j<m;j++){
            if(s[j]=='1') cnt++;
        }
        if(cnt>=k) ans++;
        else{
            if(cnt+1>=k) a.pb(s);
        }
    }
    ll maxi=0;
    for(int j=0;j<m;j++){
        ll cnt=0;
        for(int i=0;i<a.size();i++){
            if(a[i][j]=='0') cnt++;
        }
        maxi=max(maxi,cnt);
    }
    ans+=maxi;
    cout<<ans<<endl;
    
}

int main() {
    fastio();
    int t;
    cin >> t;
    while (t--) 
        solve();
    return 0;
}
