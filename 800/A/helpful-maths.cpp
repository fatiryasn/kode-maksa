#include <bits/stdc++.h>
using namespace std;

int main(){
    string line;
    cin >> line;

    vector<int> v;

    for(char c: line){
        if(c != '+'){
            v.push_back(c - '0');
        }
    }

    sort(v.begin(), v.end());

    for(int i = 0; i < v.size(); i++){
        cout << v[i];
        if(i+1 != v.size()){
            cout << '+';
        }
    }
}