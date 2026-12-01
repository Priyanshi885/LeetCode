class Solution {
public:
    bool checkString(string s) {
        bool foundB=false;
        int n=s.length();
        for(int i=0; i<n; i++){
            if(s[i]=='b'){
                foundB=true;
            }
            else if(s[i]=='a'&& foundB==true){
                return false;
            }
        }
        return true;
        
    }
};