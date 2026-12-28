#include <bits/stdc++.h>
using namespace std;

int maxDepth(string s) {
    int ans = 0;
    int cnt = 0;

    for(char ch : s){
        if(ch == '('){
            cnt++;
        }
        else if(ch == ')'){
            ans = max(ans, cnt);
            cnt--;
        }
    }

    return ans;
}

int main(){
    string s = "(1+(2*3)+((8)/4))+1";

    cout<<maxDepth(s);

    return 0;
}