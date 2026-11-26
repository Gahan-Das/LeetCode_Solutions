#include<limits.h>
#include<vector>
#include<numeric>
using namespace std;
class Solution {
public:
    void check(int num, vector<int> arr){
        for(int i = 0; i < arr.size(); i++){
            if(num == arr[i]){
                return ;
            }
        }
        arr.push_back(num);
    }
    int maxLength(vector<int>& nums) {
        int count = 0, maxCount = 0;
        long long product = 1;
        for(int i = 0; i < nums.size(); i++){
            int k = 0;
            product = 1;
            vector<int> temp;
            for(int j = i; j < nums.size(); j++){
                product *= nums[j];
                if(product > INT_MAX){
                    break;
                }
                // check(nums[i],temp);
                int flag = 0;
                for(int i = 0; i < temp.size(); i++){
                    if(nums[j] == temp[i]){
                        flag = 1;
                        break ;
                    }
                }
                if(!flag){
                    temp.push_back(nums[j]);
                }
                
                // for(int i = 0; i < temp.size();i++)
                // cout << temp[i];
                int h = reduce(temp.begin(),temp.end(),0,gcd<int,int>);
                int l = reduce(temp.begin(),temp.end(),1,lcm<int,int>);
                // cout << h << " " << l << endl;
                if(l*h == product){
                    count = j+1-i;
                }
            }
            if(count > maxCount){
                maxCount = count;
            }
        }
        return maxCount;
    }
};