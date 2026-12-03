class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        std::vector<int> v(nums.size());
        int sum = 0;
        for(int i = 0; i<nums.size();i++){
            if(nums[i] % 2 != 0){
                sum++;
                v[i] = sum;
            }else{
                v[i] =sum;
            }
        }
        //2 2 2 1 2 2 2 2 2 2
        std::unordered_map<int,int> m; //сум частота
        m[0] = 1;
        int count = 0;
        for(int i = 0; i<v.size();i++){
            int c = v[i] - k;
            if(m.find(c) != m.end()){
                count += m[c];
            }
            m[v[i]]++;
        }
        return count;
    }
};