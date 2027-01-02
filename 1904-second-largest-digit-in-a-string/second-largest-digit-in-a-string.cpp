class Solution {
public:
    int secondHighest(string s) {
        set<int>st;
        int ans=-1;
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
                st.insert(s[i]-'0');
            }
        }
        if(st.size()==1 ) return ans;
        if(st.size()>=2) {
            auto it=st.rbegin();
        it++;
        ans=*it;
        }
        return ans;
        
    }
};