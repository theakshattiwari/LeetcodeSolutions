class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> freq;

        for (char c : s) {
            freq[c]++;
        }

        vector<vector<char>> bucket(s.size() + 1);

        for (auto p : freq) {
            bucket[p.second].push_back(p.first);
        }

        string out = "";

        for (int i = s.size(); i >= 1; i--) {
            for (char c : bucket[i]) {
                out += string(freq[c], c);
            }
        }

        return out;
    }
};