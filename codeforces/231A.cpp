// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin >> n;
    int p,v,t;
    int ans = 0;
    for (int i = 0; i < n ; i++){
        cin >> p >> v >> t;
        if(p + v + t >= 2)
            ans += 1;
    }
    cout << ans;
    return 0;
}
