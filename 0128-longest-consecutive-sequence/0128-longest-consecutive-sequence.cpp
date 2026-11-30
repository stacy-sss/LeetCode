class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        std::unordered_set<int> s;
        for(int n : nums){
            s.insert(n);
        }
        int cur_count = 0;
        int max_count = 0;
        for(int nums : s){
            if(s.find(nums - 1) == s.end()){
                cur_count = 1;
                while(s.find(nums + 1) != s.end()){
                    nums = nums + 1;
                    cur_count++;
                }
                max_count = max(cur_count, max_count);
            } 
        }
        return max_count;
    }
};