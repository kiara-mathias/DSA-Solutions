// Approach: monotonic stack, traversing from right to left.
// The stack stores indices; temperatures at those indices are strictly
// decreasing from bottom to top, so the top is always the nearest warmer candidate.
//
// For each day i (from n-1 down to 0):
//   1. Pop every index whose temperature is <= temperatures[i].
//      They can never be the answer for i or for any day to the left of i,
//      because day i is both closer and at least as warm.
//   2. If the stack is still non-empty, its top is the nearest day to the right
//      with a strictly higher temperature: result[i] = st.top() - i.
//   3. If the stack is empty, no warmer day exists, so result[i] stays 0
//      (result is initialized with n zeros).
//   4. Push i so it can serve days to its left.
//
// Time Complexity:  O(n). Each index is pushed once and popped at most once,
//                   so total stack operations are at most 2n.
// Space Complexity: O(n) for the stack (worst case a strictly decreasing
//                   array keeps all n indices) plus O(n) for the result array.
//                   Auxiliary space, excluding the output, is O(n).


class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        stack<int> st;
        vector<int> result(n , 0);

        for(int i = n-1 ; i>=0; i--){
            while(!st.empty() && temperatures[i] >= temperatures[st.top()] ){
                st.pop();
            }
            if(!st.empty()) result[i] = st.top() - i;
            

            st.push(i);

        }
        return result;
    }
};
