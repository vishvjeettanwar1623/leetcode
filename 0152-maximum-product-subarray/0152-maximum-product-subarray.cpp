class Solution {
public:
    int maxProduct(vector<int>& nums) {
        //kadane algo
        int maxP = nums[0];
        int minP = nums[0];
        int result = nums[0];


        for(int i = 1; i<nums.size(); i++){
            int tempMax = maxP;
            int tempMin = minP;

            maxP = max({nums[i], tempMax*nums[i], tempMin*nums[i]});
            minP = min({nums[i], tempMax*nums[i], tempMin*nums[i]});

            result = max(result, maxP);
        }
        return result;
    }    
};