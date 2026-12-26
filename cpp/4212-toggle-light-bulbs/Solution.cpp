class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        for(int bulb:bulbs){
            auto it=find(ans.begin(),ans.end(),bulb);
            if(it!=ans.end()){
                ans.erase(it);
            }
            else{
                ans.push_back(bulb);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
        
    }
};