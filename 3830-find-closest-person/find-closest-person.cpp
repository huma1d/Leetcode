class Solution {
public:
    int findClosest(int x, int y, int z) {
        int c=0;
        int d=0;
        c=std::abs(x-z);
        d=std::abs(y-z);
        if(c>d){
            return 2;
        }
        else if(d>c){
            return 1;
        }
        return 0;

        
    }
};