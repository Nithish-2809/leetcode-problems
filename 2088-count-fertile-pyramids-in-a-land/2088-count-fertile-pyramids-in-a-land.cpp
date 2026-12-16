int countInvertedPyramids(vector<vector<int>>grid) {
    int n = grid.size();
    int m = grid[0].size();

    int result = 0;

    for(int i=1;i<n;i++) {
        for(int j=1;j<m-1;j++) {
            if(grid[i][j] && grid[i-1][j]) {
                grid[i][j] = 1+min(grid[i-1][j-1],grid[i-1][j+1]);
                result += (grid[i][j]-1);
            }
        }
    }

    return result;
}


class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int result = countInvertedPyramids(grid);

        reverse(begin(grid),end(grid));

        result += countInvertedPyramids(grid);

    return result;
    }
};