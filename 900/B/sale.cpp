//CODEFORCES 34B
#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, m;
    cin >> n >> m;

    vector<int> tvPrices;
    for(int i = 0; i < n; i++){
        int val;
        cin >> val;
        tvPrices.push_back(val);
    }

    sort(tvPrices.begin(), tvPrices.end());

    int total = 0;
    for(int i = 0; i < n; i++){
        if(i == m) break;

        if(tvPrices[i] < 0){
            total += abs(tvPrices[i]);
        }
    }

    cout << total;
}