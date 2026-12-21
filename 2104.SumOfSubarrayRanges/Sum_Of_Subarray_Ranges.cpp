class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        vector<vector<int>> matMax;
        for(int i = 0; i < nums.size(); i++){
            vector<int> tmp;
            for(int j = i; j < nums.size(); j++){
                if(j == i){
                    tmp.push_back(nums[j]);
                }
                else{
                    tmp.push_back(max(nums[j],tmp.back()));
                }
            }
            matMax.push_back(tmp);
        }
        vector<vector<int>> matMin;
        for(int i = 0; i < nums.size(); i++){
            vector<int> tmp;
            for(int j = i; j < nums.size(); j++){
                if(j == i){
                    tmp.push_back(nums[j]);
                }
                else{
                    tmp.push_back(min(nums[j],tmp.back()));
                }
            }
            matMin.push_back(tmp);
        }
        long long ans = 0;
        for(int i = 0; i < nums.size(); i++){
            for(int j = i; j < nums.size(); j++){
                ans += matMax[i][j-i] - matMin[i][j-i];
            }
        }
        return ans;
    }
};