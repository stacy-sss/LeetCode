class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        std::unordered_map<int,int> m;
        for(auto c : nums1){
            m[c]++;
        }
        std::unordered_set<int> s;
        std::vector<int> res;
        for(int i = 0; i<nums2.size();i++){
            if(m.find(nums2[i]) != m.end()){
                s.insert(nums2[i]);
            }
        }
        for(auto c : s){
            res.push_back(c);
        }
        return res;
    }
};