class Solution {
public:
    int minimumBuckets(string hamsters) {
        if(hamsters.size() == 1 && hamsters[0] == 'H'){
            return -1;
        }
        vector<int> satisfied(hamsters.size(), 0);
        if(hamsters.size() >= 2){
            if(hamsters[0] == 'H' && hamsters[1] == 'H'){
                return -1;
            }
        }
        for(int i = 0; i < hamsters.size(); i++){
            if(hamsters[i] == 'H'){
                if(satisfied[i] == 0 && i+1 < hamsters.size() && hamsters[i+1] == '.'){
                    hamsters[i+1] = 1; 
                    if(i+2 < hamsters.size() && hamsters[i+2] == 'H'){
                        satisfied[i+2] = 1;
                    }
                    satisfied[i] = 1;
                }
                else if(satisfied[i] == 0 && hamsters[i-1] == '.'){
                    hamsters[i-1] = 1;
                    satisfied[i] = 1;
                }
            }
        }
        int count = 0;
        for(int i = 0; i < hamsters.size(); i++){
            if(hamsters[i] == 'H' && satisfied[i] == 0){
                return -1;
            }
            if(hamsters[i] == 1){
                count++;
            }
        }
        return count;
    }
};