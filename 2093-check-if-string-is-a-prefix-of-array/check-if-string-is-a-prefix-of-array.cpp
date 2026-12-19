class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans;
        for(int i=0;i<words.size();i++){
            if(ans.size()<s.size()){
                ans+=words[i];
            }
            else{
                break;
            }
        }
        if(s==ans) return true;
        else return false;
        
    }
};