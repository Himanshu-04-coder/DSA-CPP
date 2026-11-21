class Solution {
public:
    int minSubArrayLen(int target, vector<int>& arr) {
        int n = arr.size();
        int res = INT_MAX;
        int low=0;
        int high=0;
        int sum = 0;
        int len = 0;
        while(high<n){
            sum = sum + arr[high];
            while(sum>=target){
                len = high - low + 1;
                res=min(res,len);
                sum = sum - arr[low];
                low++;
            }
            high++;
        }
        return (res==INT_MAX ? 0 : res);
    }
};