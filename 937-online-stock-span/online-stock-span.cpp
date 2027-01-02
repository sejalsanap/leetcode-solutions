class StockSpanner {
    stack<int> st;
    stack<int> cnt_st;
public:
    StockSpanner() {
        
    }
    
    int next(int price) {
        int cnt=1;
        while(!st.empty() && price>= st.top()){
            st.pop();
            cnt+=cnt_st.top();
            cnt_st.pop();
        }
        st.push(price);
        cnt_st.push(cnt);
        return cnt_st.top();
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */