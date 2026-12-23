class Solution {
public:
    int compareVersion(string version1, string version2) {
        int n = version1.size();
        vector<int> v1, v2;
        int m = version2.size();
        int num = 0;
        for (int i = 0; i < n; i++) {
            if (version1[i] == '.') {
                v1.push_back(num);
                num = 0;
            } else
                num = num * 10 + (version1[i] - '0');
        }
        v1.push_back(num);
         num = 0;
        for (int i = 0; i < m; i++) {
            if (version2[i] == '.') {
                v2.push_back(num);
                num = 0;
            } else
                num = num * 10 + (version2[i] - '0');
        }
        v2.push_back(num);
        int x = max(v1.size(), v2.size());
        for (int k = 0; k < x; k++) {
            int a = (k<v1.size()) ? v1[k]:0;
            
            int b = (k<v2.size()) ? v2[k]:0;
            if(a<b)return -1; if(a>b)return 1;
        }
        return 0;
    }
};