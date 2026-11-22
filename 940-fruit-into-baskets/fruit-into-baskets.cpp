class Solution {
public:
    int totalFruit(vector<int>& f) {
        unordered_map<int, int>mp;
        int low=0;
        int n = f.size();
        int len=0;
        int res = 1;
        for (int high=0; high<n; high++){
            mp[f[high]]++;
            while(mp.size()>2){
                mp[f[low]]--;
                if(mp[f[low]]==0){
                    mp.erase(f[low]);
                }
                low++;
            }
            if(mp.size()<=2){
                len = high-low+1;
                res = max(res,len); 
            }
        }
        return res;
    }
};