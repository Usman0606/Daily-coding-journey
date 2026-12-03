class Solution {
public:
    int singleNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int count=0;
        for(int i=0;i<n-1; i+=2){
               if(nums[i]!=nums[i+1]){
                   //count++;
                      //if(count==1){
                        return nums[i];
                      //}
               }
        }
        return nums[n-1];
    }
};