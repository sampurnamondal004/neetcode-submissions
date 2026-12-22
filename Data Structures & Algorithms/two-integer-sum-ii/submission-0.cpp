class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int>ans(2);
        int n=numbers.size();
        unordered_map<int,int>hash;
        for(int i=0;i<n;i++)
        {
            int complement=target-numbers[i];
            if(hash.find(complement)!=hash.end())
            {
                ans[1]=i+1;
                ans[0]=hash[complement];
                return ans;
            }
            hash[numbers[i]]=i+1;
        }
        return ans;
    }
};
