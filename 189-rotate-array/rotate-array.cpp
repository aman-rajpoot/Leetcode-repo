class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        vector<int> ans(nums.size());
        int n = nums.size();
        if (n==0) return;
        int left = 0;
        int right = n-1;
        k=k%n;
        
        
        while(left<right){
            
            swap(nums[left],nums[right]);
            left++;
            right--;

            
        }
        left = 0;
        right=k-1;
        
        while(left<right){
            swap(nums[left],nums[right]);
            left++;
            right--;
        }
        left=k;
        right = n-1;
        
        while(left<right){
            swap(nums[left],nums[right]);
            left++;
            right--;
        }
       
        
        
    }
};