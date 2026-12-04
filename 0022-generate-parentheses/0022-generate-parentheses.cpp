class Solution {
public:
    vector<string> ans;
    int N;
    void solved(string s, int l, int r) {
        if (l == N && r == N) {
            ans.push_back(s);
            return;
        }

        if (l < N) {
            s.push_back('(');
            solved(s , l + 1, r);
            s.pop_back();
        }
        if (l > r) {
            s.push_back(')');
            solved(s , l, r + 1);
            s.pop_back();
        }
        return;
    }
    vector<string> generateParenthesis(int n) {
        N = n;
        string s;
        solved(s, 0, 0);
        return ans;
    }
};