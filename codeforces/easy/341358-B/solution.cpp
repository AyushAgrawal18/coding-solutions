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


bool check(ll x, ll y, vector<vll> &a){
    ll cnt=0;
    for(int i=0;i<5;i++){
        if(a[x][i]<a[y][i]) cnt++;
    }
    return cnt>=3;
}



inline void solve() {
    // Your solution goes here
    ll n;
    cin>>n;
    vector<vll> a(n, vll(5));
    loop{
        for(int j=0;j<5;j++){
            cin>>a[i][j];
        }
    }
    ll candi=0;
    loop{
        if(check(i, candi, a)) candi=i;
    }
    loop{
        if(i!=candi&&!check(candi, i, a)){
            cout<<-1<<endl;
            return;
        }
    }
    cout<<candi+1<<endl;
    
    
    
}

int main() {
    fastio();
    int t;
    cin >> t;
    while (t--) 
        solve();
    return 0;
}
