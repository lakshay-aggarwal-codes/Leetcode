class Solution {
public:
    int mySqrt(int x) {
        int low =0;int ans=0;int high=x;
        while(low<=high){
            int mid = low + (high- low)/2;
            if(1LL*mid*mid<=x){
                ans= mid;
                low = mid+1;
            }else high = mid-1;
        }
        return ans;
    }
};