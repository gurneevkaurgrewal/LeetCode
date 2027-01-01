class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        //brute force
        /*int count=0;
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
        return count;*/
        //optimal solution using set
        unordered_set<char>us;
        for(char c:jewels){
            us.insert(c);
        }
        int count =0;
        for(int i=0;i<stones.size();i++){
            if(us.find(stones[i])!=us.end()){
                count++;
            }
        }
        return count;
    }
};