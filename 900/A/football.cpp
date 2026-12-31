//CODEFORCES 96A
#include <bits/stdc++.h>
using namespace std;

int main(){
    string position;
    cin >> position;

    int count = 0;
    int prevPlayer = position[0];
    for(int i = 0; i < position.size(); i++){
        if(count == 7){
            break;
        }
        
        if(position[i] == prevPlayer){
            count++;
        }else{
            count = 1;
        }
        prevPlayer = position[i];
    }

    if(count >= 7){
        cout << "YES";
    }else{
        cout << "NO";
    }
}