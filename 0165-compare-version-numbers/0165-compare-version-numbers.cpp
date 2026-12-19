class Solution {
public:
    int compareVersion(string version1, string version2) {
        auto read = [](const string& version, size_t& pos) {
            size_t end = pos;
            while (end < version.size() && version[end] != '.') ++end;
            while (pos < end && version[pos] == '0') ++pos;
            string digits = version.substr(pos, end - pos);
            pos = end < version.size() ? end + 1 : end;
            return digits;
        };
        size_t a = 0, b = 0;
        while (a < version1.size() || b < version2.size()) {
            string left = read(version1, a), right = read(version2, b);
            if (left.size() != right.size()) return left.size() < right.size() ? -1 : 1;
            if (left != right) return left < right ? -1 : 1;
        }
        return 0;
    }
};