class Solution {
public:
    int countValidStrings(int n, int k) {
        long long count=0;
        for(int i=k;i<n;i++){
            count++;
        }
        long long a=n-count;
        long long ans=1;
        for(int i=1;i<=a;i++){
            ans=(ans*26)%1000000007;
        }
        for(int i=1;i<=count;i++){
            ans=(ans*25)%1000000007;
        }

        return ans;
    }
};