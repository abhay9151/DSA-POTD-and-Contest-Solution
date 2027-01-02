class Solution {
public:
    int secondHighest(string s) {
        int maxi=-1;
        int ans=-1;
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
                int a=s[i]-'0';
                maxi=max(maxi,a);
            }
        }
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i]) && s[i]-'0'!=maxi){
                int b=s[i]-'0';
                ans=max(ans,b);
            }
        }
        return ans;
    }
};