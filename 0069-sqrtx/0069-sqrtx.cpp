class Solution {
public:
    int mySqrt(int x) {
        int ans = 0;
        for(int i = 1; i<= x; i++){
            long long sq = i;
            sq *= i;
            if(sq <= x){
                ans = i;
            }else{
                break;
            }
        }
        return ans;
    }
};