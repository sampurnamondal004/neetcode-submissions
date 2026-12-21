class Solution {
public:

    string encode(vector<string>& strs) 
    {
       string en_strs;
       for(string s:strs)
       {
        en_strs.append(to_string(s.length()));
        en_strs.push_back('#');
        en_strs.append(s);
       }
       return en_strs;
    }

    vector<string> decode(string s) 
    {
      vector<string>de_strings;
      int i=0;
      while(i<s.length())
      {
        int j=i;
        while(s[j]!='#')
        {
            j++;
        }
        int length = stoi(s.substr(i, j-i));
        i=j+1;
        j=i+length;
        de_strings.push_back(s.substr(i,length));
        i=j;
      }
      return de_strings;
    }
};
