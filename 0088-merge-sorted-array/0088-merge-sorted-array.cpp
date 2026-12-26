class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int> result;
        if(m == 0){
            nums1 = nums2;
        }
        else{
            nums1.resize(m);
            nums2.resize(n);
            nums1.insert(nums1.end(), nums2.begin(), nums2.end());
            sort(nums1.begin(), nums1.end());
            
        }
        
    }
};