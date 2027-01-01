class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        int count=0;
        for(int i=0;i<stones.size();i++){
        bool present=false;
            for(int j=0;j<jewels.size();j++){
                if(stones[i]==jewels[j]){
                    present=true;
                    break;
                }
            }
            if(present)count++;
        }
        return count;
    }
};