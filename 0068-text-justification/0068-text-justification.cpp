class Solution {
public:
    vector<string> fullJustify(vector<string>& words, int maxWidth) {
        const int n = words.size();
        vector<string> result;
        for (int start = 0; start < n;) {
            int end = start;
            int letters = 0;
            while (end < n) {
                int length = words[end].size();
                if (letters + length + end - start > maxWidth) break;
                letters += length;
                ++end;
            }

            string line = words[start];
            int gaps = end - start - 1;
            if (end == n || gaps == 0) {
                for (int i = start + 1; i < end; ++i) {
                    line += ' ';
                    line += words[i];
                }
                line.append(maxWidth - line.size(), ' ');
            } else {
                int spaces = maxWidth - letters;
                int base = spaces / gaps;
                int extra = spaces % gaps;
                for (int gap = 0; gap < gaps; ++gap) {
                    line.append(base + (gap < extra), ' ');
                    line += words[start + gap + 1];
                }
            }
            result.push_back(line);
            start = end;
        }
        return result;
    }
};