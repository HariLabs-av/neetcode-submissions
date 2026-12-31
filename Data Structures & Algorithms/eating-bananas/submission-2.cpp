class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        if(piles.empty()) return 0;
        int low = 1;
        int high = *std::max_element(piles.begin(),piles.end());
        long long time=0;
        int mid,ans;
        while(low<=high){
            mid=low +(high-low)/2;
            for(int x : piles ){
                if(x<mid){
                    time++;
                    continue;
                }
                else{
                    time += x/mid;
                    if(x%mid != 0) time++;
                }
            }
            if(time <= h ){
                ans = mid;
                high = mid-1;
                time=0;
            }
            if(time>h){

                low=mid+1;
                time =0;
            }
        }
        return ans;
    }
};
