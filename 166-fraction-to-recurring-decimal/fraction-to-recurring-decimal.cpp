class Solution {
public:
    string fractionToDecimal(int numerator, int denominator) {
        string ans;

        if(numerator==0) return "0";
        if(numerator<0 ^ denominator<0) ans+="-";
        long long numeratorc= abs((long long)numerator);
        long long denominatorc= abs((long long) denominator);
        long long remainder = numeratorc % denominatorc;
        long long quotient = numeratorc / denominatorc;
        ans += to_string(quotient);
        if (remainder == 0)
            return ans;
        else {
            ans += '.';
            unordered_map<long long, int> mp;
            while (remainder != 0) {
                if (mp.count(remainder)) {
                    ans.insert(mp[remainder], "(");
                    ans += ')';
                    break;
                } else {
                    mp[remainder] = ans.size();
                }
                remainder = remainder * 10;
                quotient = remainder / denominatorc;
                remainder = remainder % denominatorc;
                ans += to_string(quotient);
            }
        }

        return ans;
    }
};