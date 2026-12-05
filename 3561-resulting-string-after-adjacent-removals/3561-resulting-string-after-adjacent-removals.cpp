class Solution {
public:

    bool check(char &a, char &b){           //check if they are consecutive or not
        int diff=a-b;
        if(diff<0) diff=-diff;
        return diff==1 || diff==25;
    }

    string resultingString(string s) {
        string ans="";

        for(char c: s){
            if(!ans.empty() && check(ans.back(),c)){
                ans.pop_back();
            }else{
                ans.push_back(c);
            }
        }

        return ans;
    }
};