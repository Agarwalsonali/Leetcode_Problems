class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>mp;

        for(int b: bulbs){
            mp[b]++;
        }

        vector<int>ans;

        for(auto &m: mp){
            if(m.second%2==1){
                ans.push_back(m.first);
            }
        }

        sort(ans.begin(),ans.end());

        return ans;
    }
};