class Solution {
public:
    int minTaps(int n, vector<int>& ranges) {
        //using heap
        vector<pair<int,int>> intervals(n+1);
        int cnt=0;
        for(int i=0;i<=n;i++){
            intervals[i].first= max(0,i-ranges[i]);
            intervals[i].second=min(n,i+ranges[i]);
        }
        sort(intervals.begin(),intervals.end());
        priority_queue<pair<int,int>> pq;

        int i=0;
        int idx=0;

        while(idx!=n){
            while(i<= n && intervals[i].first<= idx){
                pq.push({intervals[i].second,intervals[i].first});
                i++;
            }
            if(pq.empty() && idx< n){
                return -1;
            }
            if(!pq.empty()){
                auto top= pq.top();
                pq.pop();
                int end= top.first;
                int start= top.second;
                idx= end;
                cnt++;
            }
        }
        return cnt;
    }
};