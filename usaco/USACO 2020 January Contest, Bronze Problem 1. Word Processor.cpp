// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#include <vector>
#include <cstdio>
using namespace std;

int main() {
    freopen("word.in","r",stdin);
    freopen("word.out","w",stdout);

    int n ,k; cin >> n >> k;
    int lc = 0;
    vector<string> words(n);
    for (string &word : words){
        cin >> word;
        if (lc + word.size() > k){
            lc = word.size();
            cout << endl << word;
        }
        else{
            if(lc > 0){
                cout << " ";
            }
            lc+=word.size();
            cout << word;
        }
    }
    cout << endl;
    return 0;
}
