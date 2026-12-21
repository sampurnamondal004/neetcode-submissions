class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) 
    {
        vector<vector<string>> result;
        unordered_map<string, vector<string>>groups;
        
        for(string str:strs)
        {
            string temp= str;
            sort(temp.begin(), temp.end());
            groups[temp].push_back(str);
        }
        for(auto x: groups)
        {
            result.push_back(x.second);
        }
        return result;

    }
};
