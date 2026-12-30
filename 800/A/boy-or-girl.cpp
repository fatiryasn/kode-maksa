#include <bits/stdc++.h>
using namespace std;

int main(){
    string word;
    cin >> word;

    unordered_map<char, int> freq;
    for(char c: word){
        freq[c]++;
    }

    if(freq.size() % 2  != 0){
        cout << "IGNORE HIM!";
    }else{
        cout << "CHAT WITH HER!";
    }
}