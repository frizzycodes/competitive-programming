// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#include <cstdio>
using namespace std;

int main() {
	//freopen("bucket.in","r",stdin);
	//freopen("bucket.out","w",stdout);
    int x1,x2,y1,y2,rx,ry;
    char t;
    for(int i = 0; i < 10;++i){
        for(int j = 0; j < 10; ++j){
            cin >> t;
            if (t == 'B'){
                x1=i;
                y1=j;
            }
            if(t == 'L'){
                x2=i;
                y2=j;
            }
            if(t == 'R'){
                rx=i;
                ry=j;
            }
        }
    }
    int mand = (abs(x2-x1) + abs(y2-y1));
    //int ans = 0;
    //if(x1 == x2 && rx == x1 && (min(y1,y2) < ry && ry < max(y1,y2)))
    //    ans = (mand + 2) - 1;
    //else if(y1 == y2 && ry == y1 && (min(x1,x2) < rx && rx < max(x1,x2)))
    //    ans = (mand + 2) - 1;
    //else
    //    ans = mand - 1;
    //cout << ans;
    bool blocked = ((x1 == x2 && rx == x1 && (min(y1,y2) < ry && ry < max(y1,y2))) ||
                    (y1 == y2 && ry == y1 && (min(x1,x2) < rx && rx < max(x1,x2))));
    cout << (blocked ? mand + 1 : mand - 1);
    return 0;
}
