class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int m = land.size();
        int n = land[0].size();
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(land[i][j] == 1){
                    if(i-1 >= 0 && land[i-1][j] == 1){
                        continue;
                    }
                    if(j-1 >= 0 && land[i][j-1] == 1){
                        continue;
                    }
                    vector<int> tmp;
                    tmp.push_back(i);
                    tmp.push_back(j);
                    int k = i, l = j;
                    while(k+1 < m && l+1 < n && land[k+1][l] == 1 && land[k+1][l+1] == 1){
                        k = k+1;
                        l = l+1;
                    }
                    while(k+1 < m && l < n && land[k+1][l] == 1){
                        k = k+1;
                    }
                    while(k < m && l+1 < n && land[k][l+1] == 1){
                        l = l+1;
                    }
                    tmp.push_back(k);
                    tmp.push_back(l);
                    ans.push_back(tmp);
                }
            }
        }
        return ans;
    }
};