#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    vector<int> results;
    for (int i = 0; i < t; i++){
        int n;
        cin >> n;

        int maxCount = 0;
        int count = 0;

        for (int j = 0; j < n; j++){
            int val;
            cin >> val;
            if (val == 0){
                count++;
                maxCount = max(count, maxCount);
            }
            else{
                count = 0;
            }
        }
        cout << maxCount << endl;
    }
}