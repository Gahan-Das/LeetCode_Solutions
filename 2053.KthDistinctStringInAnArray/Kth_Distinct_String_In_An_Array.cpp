class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,pair<int,int>> store;
        int rank = 1;
    
        for(int i = 0; i < arr.size(); i++){
            if(store.find(arr[i]) != store.end()){
                int temp = store[arr[i]].first + 1;
                int tmprank = store[arr[i]].second;
                if(tmprank == 0){
                    continue;
                }
                
                while(temp != i){
                    if(store[arr[temp]].second > 0){
                        store[arr[temp]].second = tmprank++;
                    }
                    temp++;
                }
                store[arr[i]] = {i,0};
                rank = tmprank;
            }
            else{
                store[arr[i]] = {i,rank};
                rank++;
            }
        }
    
        for(const auto [name,score]: store){
            if(score.second == k){
                return name;
            }
           
        }
        return "";
    }
};