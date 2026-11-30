class Solution {
public:
    vector<string> subdomainVisits(vector<string>& cpdomains) {
        std::unordered_map<std::string, int> m;
        for(auto& cpdomain : cpdomains){
            std::istringstream iss(cpdomain);
            int count;
            std::string str;
            while(iss >> count >> str){
                m[str] += count;
                while(str.find('.') != std::string::npos){
                    auto dot_it = str.find('.');
                    str = str.substr(dot_it + 1);
                    m[str] += count;
                }
            }
        }
        vector<string> res;
        for(auto [k,v] : m){
            std::string s;
            s+= std::to_string(v) + " " + k;
            res.push_back(s);
        }
        return res;
    }
};