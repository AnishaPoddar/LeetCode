class Solution {
public:
    bool checkPossibility(vector<int>& nums) {
        int count=0;
        for(int i=0; i< nums.size()-1; i++)
        {
            if(nums[i]> nums[i+1])
            {
                count++;
                if(count > 1)
                {
                    return false;
                }
                bool opt_1=(i==0 || nums[i-1]<=nums[i+1]);
                bool opt_2=(i==nums.size()-2 || nums[i]<=nums[i+2]);
                if(!opt_1 && !opt_2)
                {
                    return false;
                }
            }
        }
        return true;
    }
};