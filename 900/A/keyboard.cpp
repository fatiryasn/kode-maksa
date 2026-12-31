//CODEFORCES 474A
#include <bits/stdc++.h>
using namespace std;

int main(){
    string keyboard = "qwertyuiopasdfghjkl;zxcvbnm,./";

    char direction;
    cin >> direction;

    string word;
    cin >> word;

    string result = "";
    for(int i = 0; i < word.size(); i++){
        int index = keyboard.find(word[i]);

        if(direction == 'R'){
            result += keyboard[index - 1];
        }else{
            result += keyboard[index + 1];
        }
    }

    cout << result;
}