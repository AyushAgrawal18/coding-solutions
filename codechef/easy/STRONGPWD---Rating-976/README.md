# STRONGPWD - Rating 976

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Strong Password

Aaryan and Kshitij are taking part in Shaastra's Reverse Coding contest.
To sign in, Aaryan needs the randomly generated password sent to his smail, but Kshitij may have made a typo while noting it down.

The portal only accepts a password if no letter appears three times in a row. For example, `abbab` and `aabbaa` are accepted, but `abbbc` and `zzzz` are not.

You are given the noted password $S$ of length $N$. In one operation, you may replace any character of $S$ with any lowercase English letter. Find the minimum number of operations needed to make $S$ acceptable.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input. The first line of each test case contains a single integer $N$ — the length of the password. The second line contains the string $S$.
### Output Format

For each test case, output on a new line the minimum number of operations needed to make the password acceptable.

### Constraints
- $1 \leq T \leq 100$
- $1 \leq N \leq 100$
- $|S| = N$
- $S$ consists of lowercase English letters.
### Sample 1:
Input
Output

```
4
6
aaabbb
5
abcde
7
aaaaaaa
10
xxxxyyzzzz

```

```
2
0
2
2

```

### Explanation:

 **Test case 1:**  Two operations can turn `aaabbb` into `acacbb`, which is accepted. It can be shown that one operation is not enough.

 **Test case 2:**  `abcde` is already accepted.

 **Test case 3:**  Two operations can turn `aaaaaaa` into `abaabaa`. It can be shown that one operation is not enough.

 **Test case 4:**  Two operations can turn `xxxxyyzzzz` into `xaxxyyzazz`. It can be shown that one operation is not enough.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-08T13:38:23.785Z  

```c_cpp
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
    ll n;
    cin>>n;
    string s;
    cin>>s;
    char a='A';
    int cnt=1;
    ll ans=0;
    for(int i=0;i<n;i++){
        if(s[i]==a) cnt++;
        else{
            cnt=1;
            a=s[i];
        }
        if(cnt==3){
            cnt=1;
            ans++;
            a='A';
        }
    }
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

```

---

[View on CodeChef](https://www.codechef.com/problems/STRONGPWD)