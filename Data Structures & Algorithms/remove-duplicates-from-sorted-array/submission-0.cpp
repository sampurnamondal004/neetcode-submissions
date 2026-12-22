class Solution {
public:
    int removeDuplicates(vector<int>& nums) 
    {
        set<int>st(nums.begin(),nums.end());
        int i=0;
        for(int n:st)
        {
            nums[i]=n;
            i++;
        }
        return i;
        
    }
};