class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.length();
        int l=0;
        int m=0;
        unordered_set<int>set;
        for(int i=0;i<n;i++){
            while(set.count(s[i])){
                set.erase(s[l]);
                l++;
            }
            set.insert(s[i]);
            m=max(m,i-l+1);
        }
        return m;
    }
};
