class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        unordered_map<int , int> mp;
        vector<int> res;
        for(int i = 0; i < n ; i++){
            mp[bulbs[i]]++;
        }
        for(int i = 0; i <= 100; i++){
            if(mp[i] % 2 == 1){
                res.push_back(i);

            }
        }
        return res;



    }
};