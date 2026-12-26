class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        // unordered_set<int> s;
        // for(int x : bulbs){
        //     if(s.find(x)==s.end()){
        //         s.insert(x);
        //     }else s.erase(x);
        // }
        vector<bool> arr(101,false);
        for(int x : bulbs){
            arr[x] =!arr[x];}
        vector<int>ans;
        for(int i =1;i< 101;i++){
            if(arr[i])
            ans.push_back(i);
        } 
        return ans;
    }
};