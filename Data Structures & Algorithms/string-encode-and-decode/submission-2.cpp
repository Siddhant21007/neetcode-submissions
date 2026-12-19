class Solution {
public:
    string encode(vector<string>& strs) {
        string encoded_string;
        int n = strs.size();
        encoded_string.push_back(n);
        for (int i = 0; i < n; i++) {
            encoded_string.push_back(strs[i].length());
        }
        for (int i = 0; i < n; i++) {
            encoded_string += strs[i];
        }
        return encoded_string;
    }

    vector<string> decode(string s) {
        string decoded_string;
        int n = s.length();
        vector<string> ans;
        int i = (unsigned char)s[0] + 1;
        int j = i;
        for (int k = 1; k <= (unsigned char)s[0]; k++) {
            j += (unsigned char)s[k];
            string in = s.substr(i, (unsigned char)s[k]);
            ans.push_back(in);
            i = j;
        }
        return ans;
    }
};
