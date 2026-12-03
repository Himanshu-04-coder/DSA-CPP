class Solution {
public:
    bool correct(vector<int> &needed, vector<int> &have){ //function to check if 's' have all characters of 't'
        for(int i=0;i<256;i++)
        if(have[i]<needed[i]){
            return false;
        }
        return true;
    }
    string minWindow(string s, string t){
        int low=0;
        int res=INT_MAX;
        int start=-1;
        vector<int>needed(256,0);
        vector<int>have(256,0);
        if(t.size()>s.size()){
            return "";
        }
        for(int i=0;i<t.size();i++){
            needed[t[i]]++;
        }
        for(int high=0;high<s.size();high++){  //jabtk sabh sahi hai
            have[s[high]]++;
            while(correct(needed,have)){
                int len = high - low + 1;
                if(res>len){                   //for minimum window
                    res=len;
                    start=low;
                }
                have[s[low]]--;
                low++;
            }
        }
        return res==INT_MAX? "" : s.substr(start,res);
    }
};