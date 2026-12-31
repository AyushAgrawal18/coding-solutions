# Minimum Difference

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Rating](https://img.shields.io/badge/Rating-*900-blue) ![Contest](https://img.shields.io/badge/Contest-Codeforces%20Round%201142%20(Div.%203)-orange)

## Problem

C. Minimum Difference
 **time limit per test:** 1 second
 **memory limit per test:** 256 megabytes

You are given two integers $n$ and $s$.

Construct $n$ pairwise distinct positive integers whose sum is $s$, such that the difference between the maximum and the minimum is as small as possible, or determine that this is impossible.

Input

Each test contains multiple test cases. The first line contains the number of test cases $t$ ($1 \le t \le 1000$). The description of the test cases follows.

The only line of each test case contains two integers $n$ and $s$ ($1\le n\le 100$, $1\le s\le 10^9$) — the number of integers to construct and their required sum.

There is no additional restriction on the sum of $n$ over all test cases.

Output

For each test case, print $-1$ if no such set of positive integers exists.

Otherwise, print $n$ pairwise distinct positive integers $a_1,a_2,\ldots,a_n$ whose sum is $s$ and for which the difference between the maximum and the minimum is as small as possible. The integers may be printed in any order.

If there are several optimal answers, you may print any of them.

Example
input
```
7
1 7
3 6
4 12
4 9
2 4
5 20
1 1
```
output
```
7
1 2 3
4 1 5 2
-1
1 3
2 3 4 5 6
1

```
Note

In the first test case, the only integer is $7$, so the difference is $0$.

In the second test case, there are three distinct integers, so the difference between the maximum and the minimum is at least $2$. The integers $1$, $2$, and $3$ reach this exact value.

In the third test case, the sum is $4+1+5+2=12$, and the difference between the maximum and the minimum is $5-1=4$.

In the fourth test case, even the four smallest distinct positive integers have sum $1+2+3+4=10$, which exceeds $9$, so the answer is $-1$.

## Solution

**Language:** C++  
**Runtime:** 31 ms  
**Memory:** 0 KB  
**Submitted:** 2026-12-31T18:09:40.806Z  

```cpp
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
    ll n,s;
    cin>>n>>s;
    vll a(n);
    loop a[i]=i+1;
    ll rem=s-(n*(n+1)/2);
    if(rem<0){
        cout<<-1<<endl;
        return;
    }
    ll q=rem/n;
    ll r=rem%n;
    
    for(int i=0;i<n;i++){
        a[i]+=q;
        if(i>n-r-1) a[i]++;
    }
    loop cout<<a[i]<<" ";
    cout<<endl;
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

[View on Codeforces](https://codeforces.com/contest/2304/my)