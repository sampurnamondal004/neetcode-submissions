class NumMatrix {
private:
vector<vector<int>>prefix_sum;
public:
vector<vector<int>>matrix;

    NumMatrix(vector<vector<int>>& matrix) 
    {
        this->matrix=matrix;
        int rows=matrix.size();
        int col=matrix[0].size();
        prefix_sum=vector<vector<int>>(rows,vector<int>(col,0));
        for(int i=0;i<rows;i++)
        {
            prefix_sum[i][0]=matrix[i][0]; //initialised the prefix sum array of first row so first column done, thats why j starts from 1;
            for(int j=1;j<col;j++)
            {
                prefix_sum[i][j]= prefix_sum[i][j-1]+matrix[i][j];
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) 
    {
        int sum =0;
        for(int i=row1;i<=row2;i++)
        {
            if(col1>0)
            {
                sum+=prefix_sum[i][col2]-prefix_sum[i][col1-1];
            }
            else
            {
                sum+=prefix_sum[i][col2];
            }
        }
        
        return sum;
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */