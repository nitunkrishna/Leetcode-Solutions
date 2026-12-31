class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        for(int i=0; i<2; i++)
        {
            for(int j=0; j<2; j++)
            {
                for(int k=0; k<2; k++)
                {
                    if(edges[i][j]==edges[i+1][k]) return edges[i][j];
                }
            }
        }
        return -1;
    }
};
