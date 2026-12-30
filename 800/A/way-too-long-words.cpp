#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    
    vector<string> words(n);
    for(int i = 0; i < n; i++){
        cin >> words[i];
    }

    for(int i = 0; i < n; i++){
        string construct;
        if(words[i].length() > 10){
            construct = words[i][0] + to_string(words[i].length() - 2) + words[i][words[i].length() - 1];
        }else{
            construct = words[i];
        }
        cout << construct << endl;
    }
}