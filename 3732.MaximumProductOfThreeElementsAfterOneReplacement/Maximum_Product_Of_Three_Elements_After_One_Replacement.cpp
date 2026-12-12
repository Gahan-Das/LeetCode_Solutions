class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long int max = 0;
        int maxIdx = -1;
        long long int nextMax = 0;
        for(int i = 0; i < nums.size(); i++){
            if(abs(nums[i]) > abs(max)){
                nextMax = max;
                max = nums[i];
                maxIdx = i;
            }
            else if(abs(nums[i]) > abs(nextMax) && i != maxIdx){
                nextMax = nums[i];
            }
        }
        long long prod = max * nextMax;
        if(prod < 0){
            return prod * -100000;
        }else{
            return prod * 100000;
        }
    }
};