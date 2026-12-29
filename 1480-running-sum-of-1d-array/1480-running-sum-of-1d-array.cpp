class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        vector<int>b(nums.size());
        b[0]=nums[0];
        for(int i=1;i<nums.size();i++){
             b[i]=b[i-1]+nums[i];
        }
        return b;
        
    }
};