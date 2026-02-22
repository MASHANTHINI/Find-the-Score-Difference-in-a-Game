class Solution {
public:
    int scoreDifference(vector<int>& nums) {
        int first=0,second=0;
        int n=nums.size();
        bool active1=true;
        bool active2=false;
        for(int i=1;i<=n;i++){
           if(nums[i-1]%2==1){
               if(!active2){
                   active2=true;
                   active1=false;
               }else if(!active1){
                   active1=true;
                   active2=false;
               }
           }
           
            if(i%6==0){
               if(!active2){
                   active2=true;
                   active1=false;
               }else if(!active1){
                   active1=true;
                   active2=false;
               }
           }
            
            if(active1){
                first+=nums[i-1];
            }
            else if(active2){
                second+=nums[i-1];
            }
        }
        return first-second;
    }
};
