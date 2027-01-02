class Solution {
    int n;
public:
    int rob(vector<int>& nums) {
        n= nums.size();
        if(n==1) return nums[0];
        vector<int> without_start(nums.begin()+1,nums.end());
        vector<int> without_end(nums.begin(),nums.end()-1);
        return max(solve(without_start),solve(without_end));
    }
    int solve(vector<int>& nums){
        int rob1=0, rob2=0; //rob1, rob2, n, n+1, n+2
        for(int i=0;i<nums.size();i++){
            int temp= max(rob1+nums[i], rob2);
            rob1= rob2;
            rob2= temp;
        }
        return rob2;
    }
};