// Source: https://usaco.guide/general/io

#include <algorithm>
#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main() {
    vector<long long> ns(7);
    for(long long &n : ns){
        cin >> n;
    }
    sort(ns.begin(),ns.end());
    cout << ns[0] << " " << ns[1] << " " << ns[6] - ns[0] - ns[1];
    return 0;
}
