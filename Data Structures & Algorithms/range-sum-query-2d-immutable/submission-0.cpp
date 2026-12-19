class NumMatrix {
public:
    vector<vector<int>>prefixMat;
    NumMatrix(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        int sum = 0;
        for(int i=0;i<n;i++){
            vector<int>row;
            for(int j=0;j<m;j++){
                sum = matrix[i][j];
                if(i-1>=0){
                    sum += prefixMat[i-1][j];
                }
                if(j-1>=0){
                    sum += row[j-1];
                }
                if(i-1>=0 and j-1>=0){
                    sum -= prefixMat[i-1][j-1];
                }
                row.push_back(sum);
            }
            prefixMat.push_back(row);
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int sum = 0;
        sum += prefixMat[row2][col2];
        if(col1-1>=0){
            sum -= prefixMat[row2][col1-1];
        }
        if(row1-1>=0){
            sum -= prefixMat[row1-1][col2];
        }
        if(col1-1>=0 and row1-1>=0){
            sum += prefixMat[row1-1][col1-1];
        }
        return sum;
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */