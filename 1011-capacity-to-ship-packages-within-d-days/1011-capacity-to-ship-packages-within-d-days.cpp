class Solution {
    bool ispossible(vector<int>&weights,int mid,int days){
        int working_day=1;
        int ship_load=0;
        for(int i=0;i<weights.size();){
            if(ship_load + weights[i]<=mid){
                ship_load +=weights[i];
                i++;
            }
            else{
                working_day++;
                ship_load=0;
            }
            if(working_day>days)
            return false;
        }
        return true;
    }
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int total=0;
        for(int i=0;i<weights.size();i++){
            total +=weights[i];
        }
        int s=1,e=total;
        int ans;
        while(s<=e){
            int mid=(s+e)/2;
            if(ispossible(weights,mid,days)){
                ans=mid;
                e=mid-1;
            }
            else{
                s=mid+1;
            }
        }
        return ans;
    }
};