class Solution {
public:
    int ladderLength(string beginWord, string endWord,
                     vector<string>& wordList) {
        unordered_set<string> wordL(wordList.begin(), wordList.end());
        if (!wordL.count(endWord))
            return 0;
        queue<pair<string, int>> q;
        q.push({beginWord, 1});
        wordL.erase(beginWord);
        while (!q.empty()) {
            string word = q.front().first;
            int level = q.front().second;
            q.pop();
            if (word == endWord)
                return level;
            for (int i = 0; i < word.size(); i++) {
                for (char ch = 'a'; ch <= 'z'; ch++) {
                    if (word[i] == ch)
                        continue;
                    string newWord = word;
                    newWord[i] = ch;
                    if (wordL.count(newWord)) {
                        q.push({newWord, level + 1});
                        wordL.erase(newWord);
                    }
                }
            }
        }
        return 0;
    }
};