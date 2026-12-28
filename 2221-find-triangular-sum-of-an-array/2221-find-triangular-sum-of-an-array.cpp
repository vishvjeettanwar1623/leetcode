class Solution {
public:
    int triangularSum(vector<int>& nums) {
        
        int curr,prev;

        for(int i=nums.size()-1;i>=1;i--)
            {
                prev=nums[0];
                for(int j=0;j<i;j++)
                    {
                        nums[j]=(nums[j]+nums[j+1])%10;
                    }
                  
            }

        
        return nums[0];    
    }
};