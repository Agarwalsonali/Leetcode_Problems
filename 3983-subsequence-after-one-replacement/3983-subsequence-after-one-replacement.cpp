class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int a=0, b=0, n=s.size();  //a=no of matched characters with one replacement, and b=no of matched characters without any replacement

        for(char c: t){
            if(c==s[a]) a++;
            a=max(a,b+1);
            if(c==s[b]) b++;
            if(a==n) return true;
        }

        return false;
    }
};