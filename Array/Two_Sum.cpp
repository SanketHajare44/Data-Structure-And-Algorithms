/*
    -----------------------------------------------------------------------------------
    Leetcode Link               : https://leetcode.com/problems/two-sum/
    -----------------------------------------------------------------------------------
*/

/*
    -----------------------------------------------------------------------------------
    Approch 1 : Brute Force   Time Complexity : O(n^2)   Space Complexity : O(1)
    -----------------------------------------------------------------------------------
*/
    class Solution{
        public:
            vector<int> twoSum(vector<int>& nums, int target){
                
                vector<int> Ans;

                for(int i = 0; i < (nums.size() - 1); i++){
                
                    int expected = target - nums[i];
                
                    for(int j = i + 1; j < nums.size(); j++){
                
                        if(expected == nums[j]){
                
                            Ans.push_back(i);
                            Ans.push_back(j);
                
                            break;
                        }
                    }
                }
            }
    }

/*
    -----------------------------------------------------------------------------------
    Approch 2 : Optimal   Time Complexity : O(n)   Space Complexity : O(1)
    -----------------------------------------------------------------------------------
*/

class Solution{
    public:
        vector<int> twoSum(vector<int>& nums; int target){
            unordered_map<int, int> mp;
            
            for(int i = 0; i < nums.size(); i++){
                if(mp.count(target - nums[i])){         // Checks in the map that expected value is present or not if yes then return both value of index if not then add that value and index to the map
                    return {mp[target - nums[i]], i};
                }

                mp[numa[i]] = i;
            }
            
            return {};
        }        
}