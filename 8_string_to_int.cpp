#include <bits/stdc++.h>
using namespace std;

int myAtoi(string s) {
    long long ans = 0;

    int l = s.size();
    int neg = 0;
    int f = 0;
    int zero = 0;
    int ch = 0;
    int sign = 0;

    for(int i = 0; i < l; i++){
        int num = s[i] - '0';

        if((s[i] >= 'a' && s[i] <= 'z') || s[i] == ' '){
            //cout<<"word\n";
            if(s[i] == ' '){
            //    cout<<"space\n";
            }
            else{
                ch = 1;
            }
        }
        if(f == 0 && s[i] == ' '){
            if(ch == 1){
                return 0;
            }
            //cout<<"in\n";
            continue;
        }
        if(num == 0 && sign == 0){
            zero = 1;
        }
        if((s[i] == '-' || s[i] == '+') && f == 0){
            //cout<<"sign\n";
            sign = 1;
            if(zero == 1){
            //    cout<<"out\n";
                return 0;
            }
            if(s[i] == '-')
                neg = 1;
            f = 1;
        }

        else if(f == 1 && !(num >= 0 && num <= 9)){
            break;
        }
        else if(num >= 0 && num <= 9){
            ans = (ans * 10) + num;
            f = 1;

            if(neg == 1 && ans > 2147483648LL){
                return INT_MIN;
            }

            if(neg == 0 && ans > INT_MAX){
                return INT_MAX;
            }
        }
        
        else{
            break;
        }
    }

    if(neg == 1){
        return -ans;
    }

    return ans;
}

int main(){
    string s = "   -042";

    cout<<myAtoi(s);

    return 0;
}