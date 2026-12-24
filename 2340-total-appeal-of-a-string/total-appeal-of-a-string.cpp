class Solution {
public:
    long long appealSum(string s) {

        int n  =s.length();
        vector<int> last(26,-1);

        long long result=0;

        for(int i=0; i<s.length() ;i++){
            int idx = s[i] -'a';

            int left = (i- last[idx]);
            int right = (n-i);

            result += 1LL*left*right;

            last[idx] = i;
        }

        return result; 
        
    }
};