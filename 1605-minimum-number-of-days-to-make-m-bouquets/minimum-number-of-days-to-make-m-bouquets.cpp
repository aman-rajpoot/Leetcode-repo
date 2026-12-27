class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        int left =1;
        int right = *max_element(bloomDay.begin(), bloomDay.end());
         if((long long)m * k > bloomDay.size()) return -1;
        
        while(left<=right){
            int count = 0;
            int boq = 0;
            int mid = (left+right)/2;
            for (int i=0;i<bloomDay.size();i++){
                if(bloomDay[i]<=mid){
                    count++;
                    if(count==k){
                        boq++;
                        count= 0;
                    }
                }else{
                    count = 0;
                }
                
            }
           
            if(boq>=m){
                right = mid-1;
            }else{
                left=mid+1;
            }
        }
        return left;
    }
    
};