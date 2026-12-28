class Solution {
public:

    int findmax(vector<int>& arr) {
        int maxi = INT_MIN;

        for(int i = 0; i < arr.size(); i++) {
            maxi = max(maxi, arr[i]);
        }

        return maxi;
    }

    long long totalhours(vector<int>& arr, int hourly) {

        long long totalhours = 0;

        for(int i = 0; i < arr.size(); i++) {
            totalhours += (arr[i] + (long long)hourly - 1) / hourly;
        }

        return totalhours;
    }

    int minEatingSpeed(vector<int>& arr, int h) {

        int low = 1;
        int high = findmax(arr);

        while(low <= high) {

            int mid = low + (high - low) / 2;

            long long totalans = totalhours(arr, mid);

            if(totalans <= h) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return low;
    }
};

