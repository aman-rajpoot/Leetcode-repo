class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int left = *max_element(weights.begin(), weights.end());
        int right = accumulate(weights.begin(), weights.end(), 0);
      
    


        while(left<=right){
            int count=1;
            int sum=0;
            int mid = (left+right)/2;
            
            for(int i=0;i<weights.size();i++){
                if(sum+weights[i]>mid){
                    count++;
                    sum=weights[i];

                }else{
                    sum+=weights[i];
                }

                
            }
            if(count<=days){
                right=mid-1;
            }else{
                left=mid+1;
            }

        }
        return left;
        
        
    }
};