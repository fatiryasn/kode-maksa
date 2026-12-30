#include <bits/stdc++.h>
using namespace std;

int main(){
    int vec[5][5];

    int r= 1,c= 1;

    for(int i = 0; i < 5; i++){
        for(int j= 0; j < 5; j++){
            cin >> vec[i][j];
            if(vec[i][j] == 1){
                r=i+1;
                c=j+1;
                break;
            }
        }
    }

    cout << (abs(3-r) + abs(3-c));
}