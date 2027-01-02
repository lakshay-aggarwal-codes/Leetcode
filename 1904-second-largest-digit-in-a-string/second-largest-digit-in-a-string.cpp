class Solution {
public:
    int secondHighest(string s) {
         int second =-1;
         int first = -1;
        for (int i = 0; i < s.size(); i++) {
            if (isdigit(s[i])) {
                int dig = s[i] - '0';
                if(dig>first){
                    second = first;
                    first = dig;
                }
                else if(dig<first && dig> second) second = dig;
            }
        }


        return second;
    }
};