class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        std::unordered_map<int,int> m;
        std::vector<int> v(nums.size());
        m[0] = 1;

        int maxcount = 0;
        v[0] = nums[0];
        for(int i = 1; i<nums.size(); i++){
            v[i] = v[i-1] + nums[i];
        }
        int sum = 0;
        for(int i = 0; i<v.size(); i++){
            int ost = ((v[i] % k)+k)%k;
            if(m.find(ost) != m.end()){
                sum+= m[ost];
            }
                m[ost]++;
            
        }
        return sum;
    }
};