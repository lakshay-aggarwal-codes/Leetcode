class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        if (n < 3)
            return -1;
        for(int &x : nums){
            if(x<0) x= -x;
        }
        sort(nums.begin(), nums.end());
        long long c = nums[n - 1];
        long long d = nums[n - 2]; 

        return c*d*100000;
        return -1;
    }
};