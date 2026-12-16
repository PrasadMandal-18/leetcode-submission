
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> mp;

        int left = 0;
        int maxLen = 0;

        for (int right = 0; right < s.length(); right++) {
            char ch = s[right];

            if (mp.find(ch) != mp.end()) {
                left = max(left, mp[ch] + 1);
            }

            mp[ch] = right;

            maxLen = max(maxLen, right - left + 1);
        }

        return maxLen;
    }
};
