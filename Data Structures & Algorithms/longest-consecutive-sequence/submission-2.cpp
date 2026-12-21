class Solution {
public:
    int longestConsecutive(vector<int>& nums) 
    {
        if(nums.empty())
        {
            return 0;
        }
        sort(nums.begin(),nums.end());
        int result=0, streak=0;
        int current=nums[0];
        int i=0;
       while(i<nums.size())
       {
        if(nums[i]!=current)
        {
            current=nums[i];
            streak=0;
        }
        while(i<nums.size()&&nums[i]==current)
        {
           i++;
        }
        streak++;
        current++;
        result=max(result,streak);
       }
       return result; 
    }
};
