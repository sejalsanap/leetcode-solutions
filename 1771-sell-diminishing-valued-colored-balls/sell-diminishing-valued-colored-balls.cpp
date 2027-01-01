class Solution {
    long long M= 1e9+7;
public:
    int maxProfit(vector<int>& inventory, int orders) {
        long long total_p=0;
        int n= inventory.size();
        //find smallest threshould of value k where count<=orders

        int l=0, r= *max_element(inventory.begin(),inventory.end());
        int k=0;
        while(l<=r){
            int m= l+(r-l)/2;
            if(isPossible(inventory,orders,m)){
                k=m;
                r=m-1;
            }
            else{
                l=m+1;
            }
        }

        long long numballsold= 0;

        for(auto ball: inventory){

            if(ball>k){
                numballsold+= ball-k;
                total_p = (total_p + ((1LL*(k+1+ball)*(ball-k)/2)%M))%M;
            }
            
        }

        long long remaining= orders- numballsold;

        total_p = (total_p + (remaining*k)%M)%M;
        return total_p;
    }
    bool isPossible(vector<int>& inventory, int orders, int mid){
        long long count=0;
        for(auto ball: inventory){
            if(ball>mid){
                count+=(ball-mid);
            }
        }
        return count<=orders;
    }
};