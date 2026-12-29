#include <bits/stdc++.h>
using namespace std;

int romanToInt(string s) {
    map<char, int> mpp = {
        {'I', 1}, 
        {'V', 5},
        {'X', 10},
        {'L', 50},
        {'C', 100},
        {'D', 500},
        {'M', 1000}
    };

    int ans = 0;

    int l = s.size();
    int i = 0;

    while(i < l){
        char ch = s[i];
        int next = i + 1;

        if(s[next] == 'V' && ch == 'I'){
            ans += 4;
            i++;
        }
        else if(s[next] == 'X' && ch == 'I'){
            ans += 9;
            i++;
        }
        else if(s[next] == 'L' && ch == 'X'){
            ans += 40;
            i++;
        }
        else if(s[next] == 'C' && ch == 'X'){
            ans += 90;
            i++;
        }
        else if(s[next] == 'D' && ch == 'C'){
            ans += 400;
            i++;
        }
        else if(s[next] == 'M' && ch == 'C'){
            ans += 900;
            i++;
        }
        else{
            ans += mpp[ch];
        }

        i++;
    }

    return ans;
}

int main(){
    string s = "LVIII";

    cout<<romanToInt(s);

    return 0;
}