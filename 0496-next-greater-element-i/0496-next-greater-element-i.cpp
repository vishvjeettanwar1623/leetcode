class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> res(nums1.size(), -1);

        for(int i = 0; i < nums1.size(); i++) {
            int search = nums1[i];
            int index = 0;

            for(int j = 0; j < nums2.size(); j++) {
                if(nums2[j] == search) {
                    index = j;
                    break;
                }
            }

            for(int a = index + 1; a < nums2.size(); a++) {
                if(nums2[a] > search) {
                    res[i] = nums2[a];
                    break;
                }
            }
        }

        return res;
    }
};