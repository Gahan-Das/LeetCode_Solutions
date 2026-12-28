class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<int> cover;
        int n = lights.size();
        for(int i = 0; i < n; i++){
            cover.push_back(0);
        }
        int minPoint = 0;
        
        for(int i = 0; i < n; i++){
            if(lights[i] > 0){
                for(int j = max(minPoint,i-lights[i]); j <= min(n-1,i+lights[i]); j++){
                    cover[j] = 1;
                }
                while(minPoint < n-1 && cover[minPoint])
                {
                    minPoint++;
                }
            }
        }
        int count = 0;
        for(int i = 0; i < n; i++){
            if(cover[i] == 0 && i+1 < n && lights[i+1] == 0){
                lights[i+1] = 1;
                cover[i] = 1;
                cover[i+1] = 1;
                if(i+2 < n){
                    cover[i+2] = 1;
                } 
                count++;
            }
            else if(cover[i] == 0 && lights[i] == 0){
                lights[i] = 1;
                if(i-1 >= 0){
                    cover[i-1] = 1;
                }
                cover[i] = 1;
                if(i+1 < n){
                    cover[i+1] = 1;
                }
                count++;
            }
        }   
        return count;
    }
};