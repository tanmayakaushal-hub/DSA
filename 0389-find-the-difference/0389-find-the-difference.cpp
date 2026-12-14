class Solution {
public:
    char findTheDifference(string s, string t) {
        int ans = 0;
        for(int i = 0; i < s.length(); i++){
            ans += t[i] - s[i];
        }
        ans += t.back();
        return char(ans);
    }
};