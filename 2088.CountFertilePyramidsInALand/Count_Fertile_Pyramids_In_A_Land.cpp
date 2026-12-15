class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int count = 0;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 1){
                    int k = i+1;
                    int l = j;
                    int diff = 1;
                    while(k < m and l-diff >= 0 and l+diff < n){
                        bool flag = true;
                        for(int it = l-diff; it <= l+diff; it++){
                            if(grid[k][it] != 1){
                                flag = false;
                                break;
                            }
                        }
                        if(flag){
                            count += 1;
                            k += 1;
                            diff += 1;
                        }
                        else{
                            break;
                        }
                    }  
                    k = i-1;
                    l = j;
                    diff = 1;
                    while(k >= 0 and l-diff >= 0 and l+diff < n){
                        bool flag = true;
                        for(int it = l-diff; it <= l+diff; it++){
                            if(grid[k][it] != 1){
                                flag = false;
                                break;
                            }
                        }
                        if(flag){
                            count += 1;
                            k -= 1;
                            diff += 1;
                        }
                        else{
                            break;
                        }
                    }
                }
            } 
        }           
        return count;        
    }
};