class Solution {
public:
    int calPoints(vector<string>& operations) {

        stack<int> st;
        for (int i = 0; i < operations.size(); i++) {
            // value remove krna hai
            if (operations[i] == "C") {
                st.pop();
            }
            // dounble the last score
            else if (operations[i] == "D") {
                st.push(2 * st.top());
            }

            // Sum kro
            else if (operations[i] == "+") {

                int first = st.top();    // first value lo
                st.pop();                // delete the fisrt
                int second = st.top();   // second value lo
                st.push(first);          // first ko phir se rakh do
                st.push(first + second); // now some of two value
            }
            // Convert string to integer and push
            else {
                st.push(stoi(operations[i]));
            }
        }
        // Calculate total score
        int ans = 0;

        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }

        return ans;
    }
};