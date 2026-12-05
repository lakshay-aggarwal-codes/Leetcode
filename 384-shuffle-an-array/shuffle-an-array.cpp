class Solution {
public:
    Solution(vector<int>& nums) { temp1 = temp2 = nums; }
    vector<int> temp1;
    vector<int> temp2;
    vector<int> reset() { return temp1; }

    vector<int> shuffle() {
        int n = temp2.size();
        for (int i = n-1; i >=0 ; i--) {
            int j1 = rand() % (i + 1); 
            swap(temp2[j1], temp2[i]);
        }
        return temp2;
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(nums);
 * vector<int> param_1 = obj->reset();
 * vector<int> param_2 = obj->shuffle();
 */