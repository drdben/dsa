//https://leetcode.com/problems/search-insert-position/
//mid point calc: l + (r-l)/2
//means we're adding (r-l)/2 to l, because (l+r)/2 can go out of bound for large numbers

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n = nums.size();
        int l = 0;
        int r = n-1;
        int m =0;
        while(l<=r){
            m = l+ (r-l)/2;
            if(nums[m]==target){
                return m;
            }
            if(nums[m]>target){
                r=m-1;
            }
            else{
                l = m+1;
            }
        }
        //place to insert unfound number:
        //because l always exceeds r by 1, and try any case with odd or even numbers,
        //l will always 'just' exceed the number's right position
        return l;
    }
};