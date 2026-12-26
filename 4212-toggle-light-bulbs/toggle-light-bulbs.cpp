class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> l;
        vector<int> f(101);
        for(int i=0;i<bulbs.size();i++){
            f[bulbs[i]]+=1;
        }
        for(int j=0;j<f.size();j++){
            if(f[j]%2==1){
                l.push_back(j);
            }
        }
        return l;
    }
};