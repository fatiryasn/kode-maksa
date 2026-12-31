//CODEFORCES 1971C
#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while (t--){
        int a, b, c, d;
        cin >> a >> b >> c >> d;

        int counter = a;
        bool foundC = false;
        bool foundD = false;
        while(counter != b){
            if(counter == c){
                foundC = true;
            }
            if(counter == d){
                foundD = true;
            }

            if(counter == 12){
                counter = 1;
            }else{
                counter++;
            }
        }

        if(foundC != foundD){
            cout << "YES";
        }
        else{
            cout << "NO";
        }

        cout << endl;
    }
}