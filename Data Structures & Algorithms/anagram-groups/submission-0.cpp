class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        vector<vector<string>> grouped;
        unordered_map<string, vector<string>> mapa;
        for (const string& s: strs) {
            array<int, 26> count{};
            for (char c : s) {
                count[c - 'a']++;
            }
            string str = "";
            for (int i = 0; i < 26; i++) {
                str += std::to_string(count[i]) + '#';
            }
            mapa[str].push_back(s);
        }
        for (auto& [s, v]: mapa) {
            grouped.push_back(move(v));
        }
        return grouped;
    }
};
