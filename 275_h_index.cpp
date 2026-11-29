#include <bits/stdc++.h>
using namespace std;

//wont work...

int hIndex(vector<int> citations) {
    int left = 0;
    int right = citations.size() - 1;
    int ans = 0;

    while(left <= right){
        int mid = (left + right) / 2;
        
        int c = (right - mid) + 1;
        cout<<c<<" "<<mid<<endl;
        if(c == mid + 1){
            cout<<c<<endl;
            ans = max(ans, c);
        }
        if(c > mid){
            left = mid + 1;
        }
        else{
            right = mid - 1;
        }

    }

    return ans;
}

int main(){
    vector<int> citations = {0, 1, 3, 5, 6};

    cout<<hIndex(citations);

    return 0;
}