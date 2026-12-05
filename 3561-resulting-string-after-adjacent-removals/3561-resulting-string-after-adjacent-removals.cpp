class Solution {
public:

    bool check(char &a, char &b){           //check if they are consecutive or not
        int diff=abs(a-b);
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