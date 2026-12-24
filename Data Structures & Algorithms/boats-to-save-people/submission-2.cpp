class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(),people.end());
        int boats=0;
        int n=people.size();
        int l=0,r=n-1;
        while(l<=r)
        {
            if(people[l]+people[r]>limit)
            {
                boats++;
                r--;
            }
            else
            {
                boats++;
                l++;
                r--;
            }
        }
        return boats;
    }
};