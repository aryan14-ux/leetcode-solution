class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        int n=intervals.size();
        vector<int>start,end;
        for(int i=0;i<n;i++){
            start.push_back(intervals[i][0]);
            end.push_back(intervals[i][1]);
        }
        sort(start.begin(),start.end());
        sort(end.begin(),end.end());
        int i=0,j=0;
        int count=0;
        int maxcount=0;
        while(i<n)
        {
            if(start[i]<=end[j])
            {
                count++;
                i++;
            }
            else{
                count--;
                j++;
            }
            maxcount=max(maxcount,count);
        }
        return maxcount;
    }
};