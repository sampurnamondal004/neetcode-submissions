class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
       int n=nums.size();
       int can1,can2;
       int c1=0,c2=0;
       vector<int>result;
       for(int i=0;i<n;i++)
       {
         if(nums[i]==can1)
         {
            c1++;
         }
         else if(nums[i]==can2)
         {
            c2++;
         }
         else if(c1==0)
         {
            can1=nums[i];
            c1=1;
         }
         else if(c2==0)
         {
            can2=nums[i];
            c2=1;
         }
         else
         {
            c1--;
            c2--;
         }
       }
       int cv1=0,cv2=0;
       for(int i=0;i<n;i++)
       {
        if(nums[i]==can1)
        {
          cv1++;
        }
        else if(nums[i]==can2)
        {
            cv2++;
        }
       }

       if(cv1> floor(n/3))
       {
        result.push_back(can1);
       } 
       if(cv2> floor(n/3))
       {
        result.push_back(can2);
       }

       return result;  
    }
};