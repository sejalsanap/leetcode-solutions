class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int res=0,total=0;
        if(accumulate(gas.begin(),gas.end(),0)<accumulate(cost.begin(),cost.end(),0)){
            return -1;
        }

        for(int i=0;i<gas.size();i++){
            total+=gas[i]-cost[i];
            if(total<0){
                res=i+1;
                total=0;
            }
        }
        return res;
    }
};