class Solution {
public:
    int ladderLength(string beginWord, string endWord,
                     vector<string>& wordList) {
        if (beginWord.size() != endWord.size())
            return 0;
        set<string> words;
        set<char> letters;
        for (auto ele : wordList) {
            words.insert(ele);
            for (auto ch : ele) {
                letters.insert(ch);
            }
        }
        if (words.find(endWord) == words.end())
            return 0;
        queue<pair<string, int>> q;
        q.push({beginWord, 1});
        words.erase(beginWord);
        while (!q.empty()) {
            string word = q.front().first;
            int length = q.front().second;
            q.pop();
            for (int i = 0; i < word.length(); i++) {
                int ch = word[i];
                for (auto ele : letters) {
                    if (ele == ch)
                        continue;
                    word[i] = ele;
                    if (words.find(word) != words.end()) {
                        if (word == endWord)
                            return length + 1;
                        q.push({word, length + 1});
                        words.erase(word);
                    };
                    word[i] = ch;
                }
            }
        }
        return 0;
    }
};