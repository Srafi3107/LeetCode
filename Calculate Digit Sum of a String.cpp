
class Solution {
public:
    string digitSum(string s, int k) {

        while (s.length() > k) {
            string temp = "";

            for (int i = 0; i < s.length(); i += k) {
                int sum = 0;

                // Calculate sum of each group
                for (int j = i; j < min(i + k, (int)s.length()); j++) {
                    sum += s[j] - '0';
                }

                // Append sum to new string
                temp += to_string(sum);
            }

            s = temp;
        }

        return s;
    }
};
