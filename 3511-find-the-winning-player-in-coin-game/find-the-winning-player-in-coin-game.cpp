class Solution {
public:
    string winningPlayer(int x, int y) {
        int maxi=min(x,y/4);
        if(maxi%2==0) return "Bob";
        else return "Alice";
        
        
    }
};