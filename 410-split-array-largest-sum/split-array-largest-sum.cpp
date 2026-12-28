class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int left = *max_element(nums.begin(), nums.end());
        int right = accumulate(nums.begin(), nums.end(), 0);
        
     
        while(left<=right){
            int mid = (left+right)/2;
            int sum = 0;
            int count = 1;
            for(int i=0;i<nums.size();i++){
                if(sum+nums[i]<=mid){
                
                sum+=nums[i];
                }else{
                count++;
                sum=nums[i];
                    
                }
            }
            if(count<=k){
                right = mid-1;
                
            }else{
                left = mid+1;
            }

            
         


        }
        return left;
        
    }
};