class Solution {
public:
    void sortColors(vector<int>& nums) {
      for(int i=0;i<nums.size()-1;i++)
      {
        int min=i;
        for(int j=i+1;j<nums.size();j++)
        {
            if(nums[j]<nums[min])
            {
                min=j;
            }
        }
        int temp=nums[min];
        nums[min]=nums[i];
        nums[i]=temp;
      }
      for(int p=0;p<nums.size();p++)
      {
        cout<<nums[p];
      }    
    }
};