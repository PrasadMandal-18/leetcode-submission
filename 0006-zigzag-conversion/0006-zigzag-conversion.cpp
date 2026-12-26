//track current row and control the direction
class Solution {
public:
    string convert(string s, int numRows) {

        if(numRows == 1 || numRows >= s.size()) {
            return s;
        }

        vector<string> row(numRows);

        int currRow = 0;
        bool down = false;

        for(int i = 0; i < s.size(); i++) {

            row[currRow] += s[i];

            if(currRow == 0 || currRow == numRows - 1) {
                down = !down;
            }

            if(down) {
                currRow++;
            }
            else {
                currRow--;
            }
        }

        string ans = "";

        for(int i = 0; i < numRows; i++) {
            ans += row[i];
        }

        return ans;
    }
};