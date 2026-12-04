class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {

        vector<int>ans;
        int n=nums.size();

        sort(nums.begin(),nums.end());
         for(int j=1;j<nums[0];j++){
             ans.push_back(j);
         }

        for(int i=0;i<n-1;i++){
              
                if(nums[i]==nums[i+1]){
                    continue; 
               }
               else if(nums[i+1]>nums[i]+1){
                     for(int j=nums[i]+1;j<nums[i+1];j++){
                        ans.push_back(j);
                     }
               }

        }
        for(int j=nums[n-1]+1;j<=n;j++){
            ans.push_back(j);
        }
        return ans;
    }
};
    