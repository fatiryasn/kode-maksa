//CODEFORCES 313A
#include <bits/stdc++.h>
using namespace std;

int main(){
    int num;
    cin >> num;
    if(num >= 0){
        cout << num;
    }else{
        string strNum = to_string(num);
        int numDigits = strNum.size();

        string noLastDigit = strNum;
        string noBeforeLastDigit = strNum;

        noLastDigit.erase(numDigits - 1, 1);
        noBeforeLastDigit.erase(numDigits - 2, 1);

        int maximalNum = max(stoi(noLastDigit), stoi(noBeforeLastDigit));

        cout << maximalNum;
    }
}