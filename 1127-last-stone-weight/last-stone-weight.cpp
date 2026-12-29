class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        int n=stones.size();
        priority_queue<int> pq(stones.begin(),stones.end()); //max heap largest at top
        while(pq.size()>1){
             int x= pq.top();
             pq.pop();
             int y=pq.top();
             pq.pop();
             if(x>=y) pq.push(x-y);
    
    }
    if(pq.empty()) return 0;
    else return pq.top();
    }
};