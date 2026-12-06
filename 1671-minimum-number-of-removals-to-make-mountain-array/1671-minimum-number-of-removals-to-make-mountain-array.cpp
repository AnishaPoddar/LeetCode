class Solution {
public:
    int minimumMountainRemovals(vector<int>& nums) {
        int n=nums.size();
        vector<int> increasing(nums.size());
        vector<int> decreasing(nums.size());
        vector<int> temp;
        temp.push_back(nums[0]);
        increasing[0]=1;
        for(int i=1;i< nums.size(); i++)
        {
            if(nums[i] > temp.back())
            {
                temp.push_back(nums[i]);
                increasing[i]=temp.size();
            }
            else
            {
                int index=lower_bound(temp.begin(), temp.end(), nums[i])-temp.begin();
                increasing[i]=index+1;
                temp[index]=nums[i];
            }
        }
        temp.clear();
        reverse(nums.begin(), nums.end());
        temp.push_back(nums[0]);
        decreasing[nums.size()-1]=1;
        for(int i=1;i< nums.size(); i++)
        {
            if(nums[i] > temp.back())
            {
                temp.push_back(nums[i]);
                decreasing[n-1-i]=temp.size();
            }
            else
            {
                int index=lower_bound(temp.begin(), temp.end(), nums[i])-temp.begin();
                decreasing[n-i-1]=index+1;
                temp[index]=nums[i];
            }
        }
        int max_len=0;
        for(int i=0; i< nums.size(); i++)
        {
            if (increasing[i] > 1 && decreasing[i] > 1) {
             max_len = max(max_len, increasing[i] + decreasing[i] - 1);
            }
        }
        return n-max_len;
    }
};