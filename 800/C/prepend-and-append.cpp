#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin >> n;

        string val;
        cin >> val;
    
        int i = 0;
        int j = val.size() - 1;
    
        while (i < j){
            if(val[i] != val[j]){
                val.pop_back();
                val.erase(0, 1);
            }else{
                break;
            }

            j = val.size()-1;
        }
    
        cout << val.size() << endl;
    }

}