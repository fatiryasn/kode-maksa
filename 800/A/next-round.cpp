#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, k;
    cin >> n >> k;

    int minScore = 0;
    int eligible = 0;
    for(int i = 0; i < n; i++){
        int a;
        cin >> a;

        if(i == (k-1)) minScore = a;

        if(a > 0 && a >= minScore) eligible++;
        else break;
    }

    cout << eligible;
}