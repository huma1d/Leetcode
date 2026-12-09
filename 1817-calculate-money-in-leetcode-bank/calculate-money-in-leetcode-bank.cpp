class Solution {
public:
    int totalMoney(int n) {
        int c=1;
        int s=c;
        for(int i=2;i<=n;i++){
            if(i%7==1){
                c-=6;
            }
            c+=1;
            s+=c;
        }
        return s;
    }
};