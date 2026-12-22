#include <bits/stdc++.h>
using namespace std;

int islandPerimeter(vector<vector<int>>& grid) {
    int ans = 0;
    int r = grid.size();
    int c = grid[0].size();

    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            
            int sides = 0;

            if(grid[i][j] == 1){

                if(j - 1 >= 0){
                    if(grid[i][j - 1] == 0)
                        sides += 1;
                }
                else{
                    sides += 1;
                }

                if(j + 1 < c){
                    if(grid[i][j + 1] == 0)
                        sides += 1;
                }
                else{
                    sides += 1;
                }
                
                if(i + 1 < r){
                    if(grid[i + 1][j] == 0)
                        sides += 1;
                }
                else{
                    sides += 1;
                }
                
                if(i - 1 >= 0){
                    if(grid[i - 1][j] == 0)
                        sides += 1;
                }
                else{
                    sides += 1;
                }
            }
            ans += sides;
        }
    }

    return ans;
}

int main(){
    int n, m;

    cout<<"Enter no of rows: ";
    cin>>n;

    cout<<"Enter no of colums: ";
    cin>>m;

    vector<vector<int>> matrix;

    for(int i = 0; i < n; i++){
        vector<int> temp;
        for(int j = 0; j < m; j++){
            int num;

            cin>>num;
            
            temp.push_back(num);

        }

        matrix.push_back(temp);
    }

    cout<<islandPerimeter(matrix);

    return 0;
}