class Solution {
public:
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> a;
        for(int i=left;i<=right;i++){
            int b=i;
            int z=0;
            while(b>0){
                if(b%10==0){
                    break;
                }
                else{
                    if(i%(b%10)==0){
                        z+=1;
                    }
                }
                b/=10;
            }
            if (to_string(i).length()==z){
                a.push_back(i);
            }
        }
        return a;
    }
};