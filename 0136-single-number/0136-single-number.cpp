class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int result = nums[0];
        sort(nums.begin(), nums.end());
        for(int i =0;i<nums.size()-1;i+=2){
            if(nums[i] != nums[i+1]){
                result = nums[i];
                break;
            }
            result = nums[nums.size()-1];
        }
        return result;
    }
};