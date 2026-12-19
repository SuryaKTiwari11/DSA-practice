class Solution {
public:
    string simplifyPath(string path) {
        vector<string> directories;
        istringstream input(path);
        string part;
        while (getline(input, part, '/')) {
            if (part.empty() || part == ".") continue;
            if (part == "..") {
                if (!directories.empty()) directories.pop_back();
            } else {
                directories.push_back(part);
            }
        }
        string result;
        for (const auto& directory : directories) {
            result += '/';
            result += directory;
        }
        return result.empty() ? "/" : result;
    }
};