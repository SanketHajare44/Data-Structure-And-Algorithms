class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        
    /*
    -----------------------------------------------------------------------------------
    Approch 1 : Brute Force   Time Complexity : O(n^2)   Space Complexity : O(1)
    Eplanation : Used here nested loop to check each element with other element to 
                 target = numbers[i] + numbers[j]
    -----------------------------------------------------------------------------------
    */

        // int n = numbers.size();
        // vector<int> ans;

        // for(int i = 0; i < n - 1; i++){
        //     for(int j = i + 1; j < n; j++){
                
        //         int sum = numbers[i] + numbers[j];
        //         if(sum == target){
        //             ans.push_back(i+1);
        //             ans.push_back(j+1);

        //             break;
        //         }
        //     }
        // }

        // return ans;

    /*
    -----------------------------------------------------------------------------------
    Approch 2   : Optimal Time Complexity : O(n/2)   Space Complexity : O(1)
    Explanation : Here used Two Pointer approch i is set to the index 0 and j is set to the Array.size() - 1
                  If sum == target then return {i + 1, j + 1}
                  IF sum < target increses the index from left side i++
                  IF sum > target decreses the index from right side j--  
    -----------------------------------------------------------------------------------
    */

        int i = 0;
        int j = numbers.size() - 1;
        vector<int> ans;

        while(i < j){
            int sum = numbers[i] + numbers[j];

            if(sum == target){
                ans.push_back(i+1);
                ans.push_back(j+1);
                break;        
            }else if(sum > target){
                j--;
            }else if(sum < target){
                i++;
            }
        }

        return ans;
    }
};