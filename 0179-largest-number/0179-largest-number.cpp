class Solution {
public:
    string largestNumber(vector<int>& nums) {
        vector<string> parts;
        for (int number : nums) parts.push_back(to_string(number));
        sort(parts.begin(), parts.end(), [](const string& a, const string& b) {
            return a + b > b + a;
        });
        if (parts.front() == "0") return "0";

        string answer;
        for (const string& part : parts) answer += part;
        return answer;
    }
};