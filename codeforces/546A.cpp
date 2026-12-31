// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
using namespace std;

int main() {
    int k,n,w; cin >> k >> n >> w;
    int tp = 0;
    for (int i = 1; i <= w; ++i){
        tp+= i*k;
    }
    cout << (tp <= n ? 0 : tp - n); 
    return 0;
}
