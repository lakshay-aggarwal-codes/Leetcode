class Solution {
public:
    bool isPalindrome(string s) {
        string x ="";int n = s.size();
        for(int i = 0; i< n;i++){
            s[i] = tolower(s[i]);
            if(isalnum(s[i]))
            x.push_back(s[i]);
        }
        int st = 0;
        int end= x.size()-1;
        while(st<end){
            if(x[st] != x[end])return false;
            st++;end--;
        }
    return true;
    }
};