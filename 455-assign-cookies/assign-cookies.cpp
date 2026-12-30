class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int child = g.size();
        int cookie = s.size();
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());
        int ans =0;
        int i = 0,j =0;
        while(i< child && j< cookie)
       {
                if(s[j]>=g[i]){ans++;i++;j++;}else j++;
            } 
        return ans; 
    }
};