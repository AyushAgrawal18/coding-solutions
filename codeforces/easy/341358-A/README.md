# Graphs #1

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Contest](https://img.shields.io/badge/Contest-Graphs%20%2310-orange)

## Problem

A. Mocha and Hiking
 **time limit per test:** 1 second
 **memory limit per test:** 256 megabytes

The city where Mocha lives in is called Zhijiang. There are $n+1$ villages and $2n-1$ directed roads in this city.

There are two kinds of roads:

- $n-1$ roads are from village $i$ to village $i+1$, for all $1\leq i \leq n-1$.
- $n$ roads can be described by a sequence $a_1,\ldots,a_n$. If $a_i=0$, the $i$-th of these roads goes from village $i$ to village $n+1$, otherwise it goes from village $n+1$ to village $i$, for all $1\leq i\leq n$.

Mocha plans to go hiking with Taki this weekend. To avoid the trip being boring, they plan to go through every village exactly once. They can start and finish at any villages. Can you help them to draw up a plan?

Input

Each test contains multiple test cases.

The first line contains a single integer $t$ ($1 \le t \le 20$) — the number of test cases. Each test case consists of two lines.

The first line of each test case contains a single integer $n$ ($1 \le n \le 10^4$) — indicates that the number of villages is $n+1$.

The second line of each test case contains $n$ integers $a_1, a_2, \ldots, a_n$ ($0 \le a_i \le 1$). If $a_i=0$, it means that there is a road from village $i$ to village $n+1$. If $a_i=1$, it means that there is a road from village $n+1$ to village $i$.

It is guaranteed that the sum of $n$ over all test cases does not exceed $10^4$.

Output

For each test case, print a line with $n+1$ integers, where the $i$-th number is the $i$-th village they will go through. If the answer doesn't exist, print $-1$.

If there are multiple correct answers, you can print any one of them.

Example
input
```
2
3
0 1 0
3
1 1 0

```
output
```
1 4 2 3 
4 1 2 3 

```
Note

In the first test case, the city looks like the following graph:

So all possible answers are $(1 \to 4 \to 2 \to 3)$, $(1 \to 2 \to 3 \to 4)$.

In the second test case, the city looks like the following graph:

So all possible answers are $(4 \to 1 \to 2 \to 3)$, $(1 \to 2 \to 3 \to 4)$, $(3 \to 4 \to 1 \to 2)$, $(2 \to 3 \to 4 \to 1)$.

## Solution

**Language:** C++  
**Runtime:** 46 ms  
**Memory:** 0 KB  
**Submitted:** 2026-12-31T19:09:09.162Z  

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
    ll n;
    cin>>n;
    vll a(n);
    loop cin>>a[i];
    ll idx=-1;
    for(int i=n-1;i>=0;i--){
        if(a[i]==0){
            idx=i;
            break;
        }
    }
    if (idx == -1) {
        cout << n + 1 << " ";
        for (int i = 1; i <= n; i++) {
            cout << i << " ";
        }
        cout<<endl;
        return;
    }
    for(int i=1;i<=idx+1;i++){
        cout<<i<<" ";
    }
    cout<<n+1<<" ";
    for(int i=idx+2;i<=n;i++){
        cout<<i<<" ";
    }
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

[View on Codeforces](https://codeforces.com/group/ibNhxWfOek/contest/341358/my)