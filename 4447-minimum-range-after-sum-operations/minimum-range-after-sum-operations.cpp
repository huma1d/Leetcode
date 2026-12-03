class Solution {
public:
    int minRange(int a, int b, int c) {
        if(std::max({a,b,c})>a+b || std::max({a,b,c})>b+c || std::max({a,b,c})>c+a){
            return (a+b+c)-(std::max({a,b,c})+std::min({a,b,c}));
        }
        else{
            return std::max({a,b,c})-std::min({a,b,c});
        }
        
    }
};