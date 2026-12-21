class Solution {
public:
    int longestConsecutive(vector<int>& nums) 
    {
        unordered_set<int> hash_nums(nums.begin(),nums.end());
        int result=0;
        for(int num:nums)
        {
            int streak=0;
            int current=num;
            while(hash_nums.find(current)!=hash_nums.end())
            {
                streak++;
                current++;
            }
            result=max(result,streak);
        }
         return result;
    }
};
