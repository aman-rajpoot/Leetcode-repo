class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxi = nums[0];
        int mini =nums[0];
        int ans = nums[0];
      
        
    
        for(int i=1;i<nums.size();i++){
            int tempmax= maxi;
            int tempmin = mini;
            maxi = max({nums[i], tempmax * nums[i], tempmin * nums[i]});
            mini = min({nums[i], tempmax * nums[i], tempmin * nums[i]});

            ans = max(maxi,ans);

            
        } 
        return ans;
        
    }
};