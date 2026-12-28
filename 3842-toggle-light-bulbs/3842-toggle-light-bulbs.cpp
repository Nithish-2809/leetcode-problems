class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>pos(101,0);
        vector<int>ans;

        for(int i=0;i<bulbs.size();i++) {
            pos[bulbs[i]] = !pos[bulbs[i]];
        }

        for(int i=0;i<=100;i++) {
            if(pos[i]) ans.push_back(i);
        }

    return ans;
    }
};