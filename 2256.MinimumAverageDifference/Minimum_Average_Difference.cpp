class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int length = nums.size();
        vector<long> prefix;
        vector<long> suffix;
        long temp = 0;
        for(int i = 0; i < nums.size(); i++){
            temp += nums[i];
            prefix.push_back(temp/(i+1));
        }
        
        for(int i = 0; i < nums.size()-1; i++){
            temp -= nums[i];
            suffix.push_back(temp/(length-i-1));
        }
        suffix.push_back(0);
        int min = INT_MAX;
        int idx = -1;
        for(int i = 0; i < nums.size(); i++){
            if(min > abs(prefix[i]-suffix[i])){
                min = abs(prefix[i]-suffix[i]);
                idx = i;
            }
        }
        return idx;
    }
};