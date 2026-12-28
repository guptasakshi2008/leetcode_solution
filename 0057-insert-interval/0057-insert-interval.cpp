class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        intervals.push_back(newInterval);
        sort(intervals.begin(),intervals.end());
        for(int i=1;i<intervals.size();){
              vector<int>arr;
            if(intervals[i][0]<=intervals[i-1][1] && intervals[i][1]>=intervals[i-1][0]){
                arr.push_back(min(intervals[i][0],intervals[i-1][0]));
                arr.push_back(max(intervals[i-1][1],intervals[i][1]));
                intervals[i-1]= arr;
                for(int j = i;j<intervals.size()-1;j++){
                    intervals[j]=intervals[j+1];
                }
                intervals.resize(intervals.size()-1);
            }else{
                i++;
            }
        }
        for(int i=intervals.size()-1;i>0;){
              vector<int>arr;
            if(intervals[i][0]<=intervals[i-1][1] && intervals[i][1]>=intervals[i-1][0]){
                arr.push_back(min(intervals[i][0],intervals[i-1][0]));
                arr.push_back(max(intervals[i-1][1],intervals[i][1]));
                intervals[i-1]= arr;
                for(int j = i;j<intervals.size()-1;j++){
                    intervals[j]=intervals[j+1];
                }
                i--;
                intervals.resize(intervals.size()-1);
            }else{
                i--;
            }
        }
    
        return intervals;
    }
};