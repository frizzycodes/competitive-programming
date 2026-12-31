// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#include <cstdio>
#include <math.h>
using namespace std;

int main() {
   // freopen("teleport.in","r",stdin);
   // freopen("teleport.out","w",stdout);

    int a,b,x,y; cin >> a >> b >> x >> y;

    cout << min({abs(a-b),abs(a-x + b-y),abs(a-y +b-x)});
    

    return 0;
}
