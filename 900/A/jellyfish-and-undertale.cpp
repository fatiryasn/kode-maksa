//CODEFORCES 1875A
#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        long long a, b, n;
        cin >> a >> b >> n;

        long long result = b;

        for(int i = 0; i < n; i++){
            long long x;
            cin >> x;

            result += min(x, a - 1);
        }

        cout << result << '\n';
    }

    return 0;
}