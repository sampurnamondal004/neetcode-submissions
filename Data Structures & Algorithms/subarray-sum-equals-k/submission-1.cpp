class Solution {
public:
    int subarraySum(vector<int>& nums, int k) 
    {
        unordered_map<int,int>mpp;
        int result=0;
        int c_sum=0;
        mpp.insert({0,1});
        for(int i=0;i<nums.size();i++)
        {
            c_sum+=nums[i];
            if(mpp.find(c_sum-k)!=mpp.end())
            {
                result+=mpp[c_sum-k];
            }
            mpp[c_sum]++;
        }
        return result;
    }
};