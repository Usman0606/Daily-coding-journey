class Solution {
public:
int canmakeboque(vector<int>bloomDay,int mid,int k){
    int bouqCount=0;
    int c_c=0;
    for(int i=0;i<bloomDay.size();i++){
        if(bloomDay[i]<=mid){
            c_c++;

    }
    else{
        c_c=0;
    }
    if(c_c==k){
        bouqCount++;
        c_c=0;
    }
 
}
   return bouqCount;
}
    int minDays(vector<int>& bloomDay, int m, int k) {

        if((long long)m*k>bloomDay.size())
            return -1;
        int start_day=*min_element(bloomDay.begin(), bloomDay.end());
        int end_day=*max_element(bloomDay.begin(), bloomDay.end());
        int minDays=-1;
        while(start_day<=end_day){
            int mid=start_day+(end_day-start_day)/2;
            if(canmakeboque(bloomDay,mid,k)>=m){
                minDays=mid;
                end_day=mid-1;
            }
            else{
                start_day=mid+1;
            }
        }
        return minDays;
    }
};