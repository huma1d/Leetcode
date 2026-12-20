class Solution {
public:
    int minCostToMoveChips(vector<int>& position) {
        int e=0;
        int o=0;
        for(int i=0;i<position.size();i++){
            if(position[i]%2==0){
                e+=1;
            }
            else{
                o+=1;
            }
        }
        if(e>o){
            return o;
        }
        else{
            return e;
        }
    }
};