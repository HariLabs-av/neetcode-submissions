class Solution {
public:
    vector<int> check(vector<int>& numbers,int i,int l,int target){
        if(l<=i) return {};
        if(numbers[i]+numbers[l] < target) return check(numbers,i+1,l,target);
        else if(numbers[i]+numbers[l]>target) return check(numbers,i,l-1,target);
        else return {i+1,l+1};
        return {};
    }
    vector<int> twoSum(vector<int>& numbers, int target) {
        return check(numbers,0,numbers.size()-1,target);
    }
};
