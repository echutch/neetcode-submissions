class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> map_anagram;

        for (auto& str : strs) {
            string sorted = str;
            sort(sorted.begin(), sorted.end());
            map_anagram[sorted].push_back(str);
        }

        vector<vector<string>> result;
        for (auto& kv_pair : map_anagram) {
            result.push_back(kv_pair.second);
        }
        return result;
    }
};
