# ODDSUM - Rating 1600

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Odd Sum

Given an integer $N$, consider all arrays $A$ of size $N$ such that:

- All the elements are non-negative and distinct.
- All prefix sums are odd. Formally, for all $i$ such that $1 \le i \le N$, $\sum_{j=1}^i A_j$ is odd.

Among all possible arrays $A$, output the smallest possible sum of the elements of the array.

 **Note** : Since the Input/Output may be large, it is preferred to use fast I/O.

### Input Format
- The first line contains $T$ - the number of test cases. Then the test cases follow.
- The first line of each test case contains $N$ - the size of the array.
### Output Format

For each test case, output on one line the smallest sum among all arrays satisfying the constraints.

### Constraints
- $1 \leq T \leq 10^6$
- $1 \leq N \leq 10^9$
### Sample 1:
Input
Output
```
1
3
```
```
3
```
### Explanation:
- **Test case $1$** : A possible array is $[1, 2, 0]$. $[1, 0, 0]$ is not valid because $0$ occurs twice in it; $[0, 1, 2]$ is not valid because the prefix sum until the first index is $0$, which is even. Another possible array is $[5, 2, 4]$. $[1, 2, 0]$ yields the sum $3$, and we can prove that there are no valid arrays that have sum less than $3$.

## Solution

**Language:** C++  
**Runtime:** 0.17 s  
**Memory:** N/A  
**Submitted:** 2026-12-31T16:33:57.776Z  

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



inline void solve(string &res) {
    // Your solution goes here
    ll n;
    cin>>n;
    ll ans=(n-2)*(n-1);
    res+=to_string(ans+1)+ '\n';
    
}

int main() {
    fastio();
    int t;
    cin >> t;
    string res="";
    while (t--) 
        solve(res);
    cout<<res<<endl;
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/ODDSUM)