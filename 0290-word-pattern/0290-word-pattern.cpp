class Solution {
public:
    bool wordPattern(string pattern, string s) {
        std::vector<std::string> v;
        std::unordered_map<char, std::string> m1;
        std::unordered_map<std::string, char> m2;
        std::istringstream iss(s);
        std::string word;
        while(iss>>word){
            v.push_back(word);
        }
        if(v.size() != pattern.size()){
            return false;
        }
        for(int i = 0; i<pattern.size(); i++){
            if(m1.find(pattern[i]) != m1.end()){
                if(m1[pattern[i]] != v[i]){
                    return false;
                }
            }else{
                m1[pattern[i]] = v[i];
            }
            if(m2.find(v[i]) != m2.end()){
                if(m2[v[i]] != pattern[i]){
                    return false;
                }
            }else{
                m2[v[i]] = pattern[i];
            }

        }
        return true;
    }
};