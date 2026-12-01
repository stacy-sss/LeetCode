class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        std::vector<int> prefix_sum(nums.size());
        prefix_sum[0] = nums[0];
        std::unordered_map<int,int> m;
        m[0] = 1;
        int count = 0;
        for(int i = 1; i<nums.size(); i++){
            prefix_sum[i] = prefix_sum[i-1] + nums[i];
        }
        for(int i =0; i<prefix_sum.size();i++){
            if(m.find(prefix_sum[i] - k) != m.end()){
                count+= m[prefix_sum[i] - k];
            }
            m[prefix_sum[i]]++;
        }
        return count;
    }
};