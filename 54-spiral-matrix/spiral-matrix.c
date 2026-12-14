
int* spiralOrder(int** matrix, int matrixSize, int* matrixColSize, int* returnSize)
{
    int m = matrixSize;
    int n = matrixColSize[0];

    int sr = 0, sc = 0;
    int er = m - 1, ec = n - 1;

    int *ans = malloc(m * n * sizeof(int));
    *returnSize = 0;

    while(sr <= er && sc <= ec)
    {
        // Top
        for(int j = sc; j <= ec; j++)
        {
            ans[(*returnSize)++] = matrix[sr][j];
        }

        // Right
        for(int i = sr + 1; i <= er; i++)
        {
            ans[(*returnSize)++] = matrix[i][ec];
        }

        // Bottom
        for(int j = ec - 1; j >= sc; j--)
        {
            if(sr == er)
                break;

            ans[(*returnSize)++] = matrix[er][j];
        }

        // Left
        for(int i = er - 1; i > sr; i--)
        {
            if(sc == ec)
                break;

            ans[(*returnSize)++] = matrix[i][sc];
        }

        sr++;
        er--;
        sc++;
        ec--;
    }

    return ans;
}
