class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int size=m+n;
        int index =size-1;
        int i = m-1;
        int j = n-1;

         for (;i>=0 && j>=0; index--){
            if (nums1[i]>nums2[j])
            nums1[index]=nums1[i--];
            else
            nums1[index]=nums2[j--];
         }
            for (; j >= 0; j--, index--) {
            nums1[index] = nums2[j];
         }
         }
         
};