class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        unordered_set<int> st;
        long long sum=0;
        long long max_sum=0;
        int left=0;
        for(int right=0; right < nums.size(); right++)
        {
            while(st.find(nums[right])!=st.end())
            {
                sum-=nums[left];
                st.erase(nums[left]);
                left++;
            }
            sum+=nums[right];
            st.insert(nums[right]);
            if(right - left + 1 ==k)
            {
                max_sum=max(max_sum, sum);
                st.erase(nums[left]);
                sum-=nums[left];
                left++;
            }
        }
        return max_sum;
        
}};