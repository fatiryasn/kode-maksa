#include <bits/stdc++.h>
using namespace std;

int main(){
    string word1, word2;
    cin >> word1 >> word2;

    bool found = false;

    for(int i = 0; i < word1.size(); i++){
        if(tolower(word1[i]) > tolower(word2[i])){
            cout << "1";
            found = true;
            break;
        }
        else if (tolower(word1[i]) < tolower(word2[i])){
            cout << "-1";
            found = true;
            break;
        }
    }

    if(!found){
        cout << "0";
    }
}