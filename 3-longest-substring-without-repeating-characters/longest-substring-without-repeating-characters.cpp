class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector <int> lastseen(256,-1);
        int left = 0,count=0;
        for(int right = 0;right<s.length();right++)
        {
            char ch = s[right];
            if(lastseen[ch]>=left)
            {
                left=lastseen[ch]+1;
            }
            lastseen[ch]=right;
            count=max(count,(right-left)+1);
        }
        return count;
    }
};