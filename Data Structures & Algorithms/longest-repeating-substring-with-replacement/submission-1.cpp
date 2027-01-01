class Solution {
public:
    int characterReplacement(string s, int k) 
    {
        int l=0,r=0;
        int maxfreq=0;
        int maxlen=0;
        int ans=0;
        unordered_map<char,int>hash;
        while(r<s.length())
        {
            hash[s[r]]++;
            maxfreq=max(maxfreq,hash[s[r]]);
            while((r-l+1)-maxfreq>k)
            {
                hash[s[l]]--;
                maxfreq=0;
                for(auto &it:hash)
                {
                    maxfreq=max(maxfreq,it.second);
                }
                l++;
            }
            if((r-l+1)-maxfreq<=k)
            {
                ans=max(ans,(r-l+1));
            }
            r++;
        }
        return ans;
    }
};
