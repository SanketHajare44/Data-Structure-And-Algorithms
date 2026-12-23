
/*
    -----------------------------------------------------------------------------------
    Approch 1 : Brute Force  Time Complexity : O(n^2)   Space Complexity : O(1)
    Eplanation : Check for the all the subarray how many disticnt charachter are present
    and sum it of the each subarray
    -----------------------------------------------------------------------------------
*/


class Solution {
public:
    long long appealSum(string s) {
        
        int n = s.size();
        long long ans = 0;

        for(int i = 0; i < n; i++){

            // used to store the unique character
            unordered_set<char> st;

            for(int j = i; j < n; j++){
                st.insert(s[j]);

                ans += st.size();
            }
        }
        return ans;
    }
}; 


/*
    -----------------------------------------------------------------------------------
    Approch 2 : Optimal  Time Complexity : O(n)   Space Complexity : O(1)
    Eplanation : 
    -----------------------------------------------------------------------------------
*/

class Solution {
public:
    typedef long long ll;

    long long appealSum(string s) {

        int n = s.size();
        
        ll ans = 0;
        vector<int> last(26, -1);

        for(int i = 0; i < n; i++){
            
            int ch = s[i] - 'a';

            int leftStart = i - last[ch];

            int rightEnd  = n - i;

            ans += 1LL * leftStart * rightEnd;

            last[ch] = i;
        }

        return ans;
    }
};