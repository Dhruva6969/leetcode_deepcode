class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<int> a[26], b[26];
        //conversion
        for(int i=0; i<s.size(); i++){
            a[s[i] - 'a'].push_back(i);
            b[t[i] - 'a'].push_back(i);
        }
        long long res=0;
        for(int i=0; i<26; i++){
            for(int j=0; j<a[i].size();j++){
                res += abs(a[i][j]-b[i][j]);
            }
        }return res;
    }
};