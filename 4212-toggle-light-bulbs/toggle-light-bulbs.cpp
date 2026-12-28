class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> freq;
        for(int i: bulbs){
            freq[i]++;
        }
        vector<int> res;
        for(auto x: freq){
            if(x.second%2 !=0)
                res.push_back(x.first);
        }
        sort(res.begin(), res.end());
        return res;
    }
};