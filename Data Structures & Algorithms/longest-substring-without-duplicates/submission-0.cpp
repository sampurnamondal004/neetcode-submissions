class Solution {
public:
    int lengthOfLongestSubstring(string s) 
    {
        int n=s.length();
        int l=0;
        unordered_set<char>window;
        int ans=0;
        for(int r=0;r<n;r++)
        {
            while(window.find(s[r])!=window.end())
            {
                window.erase(s[l]);
                l++;
            }
            window.insert(s[r]);
            ans=max(ans,r-l+1);
        }
       return ans;
    }
};
