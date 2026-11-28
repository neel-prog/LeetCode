class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector <int> last(256,-1);
        int right=0,left=0,count=0;
        for(right=0;right<s.length();right++)
        {
            char ch=s[right];
            if(last[ch]>=left)
            {
                left=last[ch]+1;
            }
            last[ch]=right;
            count=max(count,((right-left)+1));
        }
return count;
    }
};