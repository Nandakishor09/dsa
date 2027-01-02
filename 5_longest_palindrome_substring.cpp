#include <bits/stdc++.h>
using namespace std;

string longestPalindrome(string s) {
	string ans = "";
	int ansLen = 0;

	for(int i = 0; i < s.size(); i++){
		int l = i;
		int r = i;
		string temp = "";

		while(l >= 0 && r < s.size() && s[l] == s[r]){
			if(l == r)
				temp += s[l];
			else 
				temp = s[l] + temp + s[r];
			if(r - l + 1 > ansLen){
				ansLen = r - l + 1;
				ans = temp;
			}

			l--;
			r++;
		}

		l = i;
		r = i + 1;
		temp = "";
		while(l >= 0 && r < s.size() && s[l] == s[r]){
			temp = s[l] + temp + s[r];
			if(r - l + 1 > ansLen){
				ansLen = r - l + 1;
				ans = temp;
			}
			l--;
			r++;
		}
	}

	return ans;
}

int main(){
	string s = "babad";
	cout<<longestPalindrome(s);

	return 0;
}
