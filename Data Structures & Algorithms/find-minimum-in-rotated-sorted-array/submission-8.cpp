class Solution {
public:
    int findMin(vector<int> &nums) {
        int low=0;
        int high=nums.size()-1;
        int ans=-1;
        if(nums[low]<=nums[high]) return nums[low];
        while(low<=high){
          int mid=low+(high-low)/2;
            if(mid>0&&nums[mid]<nums[mid-1]) ans=mid;
            if(nums[mid]>nums[high]){
                low = mid+1;
            }else{
                high=mid-1;
            }
        }
        return nums[ans];
    }
};
