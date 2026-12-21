class Solution {
public:
    bool isAnagram(string s, string t) 
    {
        if(s.length()!=t.length())
        {
            return false;
        }

        unordered_map<char, int> mapp;
        for(char c:s)
        {
            mapp[c]++;
        }
        for(char e:t)
        {
            mapp[e]--;
        }
        for(auto x : mapp) if(x.second!=0) return false;

        return true;
    }
};