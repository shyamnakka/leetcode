class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int>mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        if(mp.size()<=k) return 0;
        int ans=0;
        while(mp.size()!=k){
            int mini=INT_MAX;
            for(auto it:mp){
                mini=min(mini,it.second);
            }
            for(auto it=mp.begin();it!=mp.end();it++){
                if(it->second==mini){
                    ans+=mini;
                    it=mp.erase(it);
                    break;
                }
            }
            
        }
        return ans;
    }
};