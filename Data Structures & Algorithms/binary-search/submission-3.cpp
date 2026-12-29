class Solution {
public:
    int bs(vector<int>& nums,int i,int l,int target){
        int mid = i + (l-i)/2;
        if(l<i) return -1;
        if(nums[mid] == target) return mid;
        if(nums[mid]<target) return bs(nums,mid+1,l,target);
        if(nums[mid]>target) return bs(nums,i,mid-1,target);
        return -1;
    }
    int search(vector<int>& nums, int target) {
        return bs(nums,0,nums.size()-1,target);
    }
};
