class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mp;

        for(auto &e: edges){
            mp[e[0]]++;
            mp[e[1]]++;
        }

        int ans=0;
        int freq=0;
        for(auto &m: mp){
            if(m.second>freq){
                freq=m.second;
                ans=m.first;
            }
        }

        return ans;
    }
};