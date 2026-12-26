#include <bits/stdc++.h>
using namespace std;

string removeOuterParentheses(string s) {

    string ans = "";
    int cnt = 0;

    for(char ch : s){
        if(ch == '('){
            if(cnt > 0){
                ans += ch;
            }
            cnt++;
        }
        else{
            cnt--;
            if(cnt > 0){
                ans += ch;
            }
        }
    }

    return ans;
}

int main(){
    string s = "(()())(())";

    string ans = removeOuterParentheses(s);

    cout<<ans;

    return 0;
}