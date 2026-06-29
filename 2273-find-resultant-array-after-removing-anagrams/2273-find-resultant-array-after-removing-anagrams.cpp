class Solution {
public:
    vector<string> removeAnagrams(vector<string>& words) {

        vector<string> ans;
        string a;
        string b;
        for (auto str : words) {
            if (ans.empty()) {
                ans.push_back(str);
                continue;
            }

            else {
                a = ans.back();
                b = str;
                sort(a.begin(), a.end());
                sort(b.begin(), b.end());
            }
            if (a != b) {
                ans.push_back(str);
            }
        }
        return ans;
    }
};