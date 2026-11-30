#include <bits/stdc++.h>
using namespace std;

bool searchMatrix(vector<vector<int>>& matrix, int target) {
    int rows = matrix.size();
    int cols = matrix[0].size();

    for(int i = 0; i < rows; i++){
        int left = 0;
        int right = cols - 1;
        while(left <= right){
            int mid = (left + right) / 2;
            if(matrix[i][mid] == target)
                return true;
            else if(matrix[i][mid] < target)
                left = mid + 1;
            else 
                right = mid - 1;
        } 
    }

    return false;
}

int main(){
    vector<vector<int>> matrix = {{1, 2, 3}, {4, 5, 6}};
    int target = 6;

    if(searchMatrix(matrix, target)){
        cout<<"Found";
    }else{
        cout<<"Not Found";
    }

    return 0;
}