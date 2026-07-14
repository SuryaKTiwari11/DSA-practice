class Solution {
public:
    string removeOccurrences(string s, string part) {

        while (1) {
            int position = s.find(part);
            if (position == string::npos)
                break;
            else
                s.erase(position, part.size());
        }
        return s;
    }
};