class Solution {
public:
    int ht(int d,int n){
        return d%n;
    }
    bool hasDuplicate(vector<int>& nums) {
        int n,key;
        n = nums.size();
        vector<int> t(n, INT_MIN);     
         for(int i=0;i<n;i++){
            key = ht(nums[i],n);
            if(key<0){
                key += n;
            }
            if(t[key] == INT_MIN){
                t[key] = nums[i];
            }else{
                if(t[key] == nums[i]){
                    return true;
                }
                else{
                    key= (key+1)%n;
                    while(t[key] != INT_MIN){
                        if(t[key] == nums[i]){
                            return true;
                        }
                        key = (key+1)%n;
                    }
                    t[key] = nums[i];
                }
            }
        }
        return false;
    }
};