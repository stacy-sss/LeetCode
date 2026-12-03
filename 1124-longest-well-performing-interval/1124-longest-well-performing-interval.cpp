class Solution {
public:
    int longestWPI(vector<int>& hours) {
        std::vector<int> v(hours.size());//1 2 1 0 -1 -2 -1
        v[0] = 0;
        if(hours[0]>8){
                v[0] = 1;
            }else{
                v[0] = -1;
            } 
        for(int i =1; i<hours.size(); i++){
            if(hours[i]>8){
                v[i] = v[i-1] + 1;
            }else{
                v[i] = v[i-1] - 1 ;
            } 
        }
        std::unordered_map<int,int> m;//часы индекс
        m[0] = -1;
        int maxlen = 0;
        for(int i = 0; i<v.size();i++){
                if(v[i] > 0){
                    int len = i + 1;
                    maxlen = std::max(maxlen, len);
                }else{
                    auto it = m.find(v[i] - 1);
                    if(it != m.end()){
                        int j = it->second;
                         int len = i - j;
                        maxlen = std::max(maxlen, len);
                    }
                }
           if(m.find(v[i]) == m.end()) {
                m[v[i]] = i;
            }

        }
        return maxlen;
    }
};