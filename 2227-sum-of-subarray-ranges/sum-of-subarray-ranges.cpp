class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        vector<int> prevGreater(n), nextGreater(n);
        vector<int> prevSmaller(n), nextSmaller(n);

        stack<int> st;

        // Previous Greater
        while(!st.empty()) st.pop();
        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] <= nums[i])
                st.pop();

            prevGreater[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        // Next Greater or Equal
        while(!st.empty()) st.pop();
        for(int i = n - 1; i >= 0; i--) {
            while(!st.empty() && nums[st.top()] < nums[i])
                st.pop();

            nextGreater[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        // Previous Smaller
        while(!st.empty()) st.pop();
        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] >= nums[i])
                st.pop();

            prevSmaller[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        // Next Smaller or Equal
        while(!st.empty()) st.pop();
        for(int i = n - 1; i >= 0; i--) {
            while(!st.empty() && nums[st.top()] > nums[i])
                st.pop();

            nextSmaller[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        long long maxSum = 0;
        long long minSum = 0;

        for(int i = 0; i < n; i++) {
            long long leftMax = i - prevGreater[i];
            long long rightMax = nextGreater[i] - i;

            long long leftMin = i - prevSmaller[i];
            long long rightMin = nextSmaller[i] - i;

            maxSum += 1LL * nums[i] * leftMax * rightMax;
            minSum += 1LL * nums[i] * leftMin * rightMin;
        }

        return maxSum - minSum;
    }
};