class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
       std::unordered_map<std::string, std::vector<std::string>> m;
       for(auto s : strs){
            std::string old_s = s;
            std::sort(s.begin(), s.end());
            m[s].push_back(old_s);
       }
       vector<vector<string>> res;
       for(auto [k,v] : m){
        res.push_back(v);
       }
       return res;
    }
};