class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int great=0;
        for(int i=0;i<candies.size();i++){
            if(candies[i]>great){
                great=candies[i];
            }
        }
        vector<bool>ans;
        for(int i=0;i<candies.size();i++){
            int sum=candies[i]+extraCandies;
            if(sum>=great){
            ans.push_back(true);
            }
            else{
                ans.push_back(false);
            }
          
        }
        return ans;
    }
};