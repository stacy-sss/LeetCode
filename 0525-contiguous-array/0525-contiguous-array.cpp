class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        std::unordered_map<int,int> m;
        m[0] = -1;
        int sum = 0;
        int maxlen = 0;
        for(int i = 0; i<nums.size(); i++){
            if(nums[i] == 0 ){
                sum--;
            }else{
                sum++;
            }
            if(m.find(sum) != m.end()){
                int len = i - m[sum];
                maxlen = std::max(len, maxlen);
            }else{
                m[sum] = i;
            }
            
        }
        return maxlen;
        
    }
};