class Solution {
public:
    string addBinary(string a, string b) {
        int sum = 0, carry = 0;
        int n = a.size();
        int m = b.size();
        string ans = "";
        while (n > 0 || carry || m > 0) {
            int x = 0;
            if (n > 0)
                x = a[n - 1] - '0';
            int y = 0;
            if (m > 0)
                y = b[m - 1] - '0';
            int total, dig;
            total = x + y + carry;
            dig = total % 2;
            carry = total / 2;
            ans.push_back(dig + '0');
            n--;
            m--;
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};