class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        map<char, vector<int>> mp1;
        map<char, vector<int>> mp2;
        map<char, int> cnt;
        long long sum = 0;
        for(int i = 0; i < s.size(); i++) {
            mp1[s[i]].push_back(i);
            mp2[t[i]].push_back(i);
        }
        for(int i = 0; i < s.size(); i++) {
            int k = cnt[s[i]]++;
            sum += abs(mp1[s[i]][k] - mp2[s[i]][k]);
        }

        return sum;
    }
};