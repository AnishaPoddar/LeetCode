class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if(nums1.size() > nums2.size()) // size of left array small to make sure that out of bounds doesn't happen
        {
            return findMedianSortedArrays(nums2, nums1);
        }
        int m=nums1.size();
        int n=nums2.size();
        int half=(n+m+1)/2; 
        int low=0;
        int high=m;
        while(low<=high)
        {
            int cutA=(low+high)/2;
            int cutB = half - cutA;

            int A_left_max=(cutA==0)? INT_MIN : nums1[cutA-1];
            int A_right_min=(cutA==m)? INT_MAX : nums1[cutA];
            int B_left_max=(cutB==0)?INT_MIN : nums2[cutB-1];
            int B_right_min=(cutB==n)? INT_MAX : nums2[cutB];
            if(A_left_max<=B_right_min && B_left_max<=A_right_min )
            {
                if((m+n)%2==1)
                {
                    return max(A_left_max, B_left_max);
                }
                return (max(A_left_max, B_left_max)+min(A_right_min, B_right_min))/2.0;
            }
            else if(A_left_max > B_right_min)
            {
                high=cutA-1;
            }
            else low=cutA+1;
        }
        return 0;
    }
};