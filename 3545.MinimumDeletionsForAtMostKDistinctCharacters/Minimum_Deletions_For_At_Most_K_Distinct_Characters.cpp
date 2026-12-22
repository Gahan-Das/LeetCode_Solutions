class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> map;
        for(int i = 0; i < s.size(); i++){
            if(map.contains(s[i])){
                map[s[i]] += 1;
            }else{
                map[s[i]] = 1;
            }
        }
        if(map.size() == k){
            return 0;
        }
        else{
            vector<pair<char,int>> v;
            for(auto c: map){
                v.push_back({c.first,c.second});
            }
            sort(v.begin(),v.end(),[](const auto a, const auto b){
                return a.second < b.second;
            });
            int count = 0;
            int i = 0;
    
            while(v.size() > k){
                count += v[i].second;
                v.erase(v.begin()+i);
            }
            return count;
        }
    }
};