class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        std::vector<int> pref(nums.size());
        pref[0] = nums[0];
        for(int i = 1; i<nums.size(); i++){
            pref[i] = pref[i-1] + nums[i];
        }
        int sum = 0;
        std::unordered_map<int,int> m;//сумма частота
        m[0] = 1;
        for(int i = 0; i<pref.size(); i++){
            int c = pref[i] - goal;
            if(m.find(c) != m.end()){
                sum+= m[c];
            }
            m[pref[i]]++;
        }
        return sum;
    }
};