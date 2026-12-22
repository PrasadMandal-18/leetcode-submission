
class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> ans;

        int n = s.size();
        int m = p.size();

        if(n < m) return ans;

        vector<int> freq(26, 0);
        vector<int> window(26, 0);

        for(int i = 0; i < m; i++) {
            freq[p[i] - 'a']++;
            window[s[i] - 'a']++;
        }

        if(freq == window) {
            ans.push_back(0);
        }

        for(int i = m; i < n; i++) {
            window[s[i] - 'a']++;
            
            window[s[i - m] - 'a']--;

            if(freq == window) {
                ans.push_back(i - m + 1);
            }
        }
        return ans;
    }
};