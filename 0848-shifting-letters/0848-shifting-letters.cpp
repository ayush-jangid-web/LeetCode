class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n = s.length();
        vector<int> temp(n, 0);

        long long sum = 0;
        for (int i = n - 1; i >= 0; i--) {
            sum += shifts[i];
            temp[i] = sum % 26;
        }

        for (int i = 0; i < n; i++) {
            int num = s[i] = ('a' + (s[i] - 'a' + temp[i] % 26) % 26);
        }

        return s;
    }
};