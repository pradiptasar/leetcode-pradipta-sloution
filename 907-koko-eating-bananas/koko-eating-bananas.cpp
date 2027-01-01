class Solution {
public:

     long long totalhours(vector<int> &nums, int h){

        int n =nums.size();
        long long total=0;
        for(int i=0;i<n;i++){
            total += ceil((double)nums[i]/(double)h);
        }

        return total;
    }


    int minEatingSpeed(vector<int>& piles, int h) {

        int low  =1;
        int high =0;
        for(int x : piles){
            high  = max(high,x);
        }

        int ans  = INT_MAX;

        while(low <= high)
        {
            int mid =(low+high)/2;

            long long tot_hour = totalhours(piles,mid);

            if(tot_hour<= h){
                ans = mid;
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }

        return ans;


        
    }
};