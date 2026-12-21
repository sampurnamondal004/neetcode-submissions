class Solution {
public:
    int majorityElement(vector<int>& nums) 
    {
         int n=nums.size();
        unordered_map<int,int>mpp;
        for(int num:nums)
        {
            mpp[num]++;
        }
        for(auto x:mpp)
        {
            if(x.second>(n/2))
            {
                return x.first;
            }
        }
        return 0;
    }
};