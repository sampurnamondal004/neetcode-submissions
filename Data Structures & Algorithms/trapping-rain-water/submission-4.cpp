class Solution {
public:
    int trap(vector<int>& height) {
       int n=height.size();
       int l=0,r=n-1;
       int left_max=height[0],right_max=height[n-1];
       int water=0;
       while(l<r)
       {
        if(left_max<right_max)
        {
            l++;
            left_max=max(height[l],left_max);
            water+=left_max-height[l];

        }
        else{
            r--;
            right_max=max(height[r],right_max);
            water+=right_max-height[r];
        }
       }
       return water; 
    }
};
