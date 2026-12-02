class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        std::vector<long long> v(nums.size());
        v[0] = nums[0];
        for(int i =1; i<v.size(); i++){
            v[i] = v[i-1] + nums[i];
        }
        std::unordered_map<int,int> m;
        m[0] = -1;
        for(int i = 0; i<v.size(); i++){
            int c = ((v[i] % k)+k)%k;
            if(m.find(c) != m.end()){
                int len = i - m[c];
                if(len >= 2 ){
                    return true;
                }
            }else{
                m[c] = i;
            }
        }
        return false;
    }
};