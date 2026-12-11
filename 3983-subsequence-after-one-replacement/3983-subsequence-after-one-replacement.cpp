class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        pair<string, string> p = {s, t};
        int m = p.first.size(), n = p.second.size();

        if(m > n) {
            return false;
        }

        vector<int> A(m, n);
        int j = 0;

        for(int i = 0; i < m; i++) {
            while(j < n && p.second[j] != p.first[i]) {
                j++;
            }

            if(j < n) {
                A[i] = j;
                j++;
            }
            else {
                break;
            }
        }

        vector<int> B(m, -1);
        j = n - 1;

        for(int i = m-1; i >= 0; i--) {
            while(j >= 0 && p.second[j] != p.first[i]) {
                j--;
            }

            if(j >= 0) {
                B[i] = j;
                j--;
            }
            else {
                break;
            }
        }

        for(int i = 0; i < m; i++) {
            int leftEnd = (i > 0) ? A[i-1] : -1;
            int rightStart = (i < m-1) ? B[i+1] : n;

            if(rightStart - leftEnd > 1) {
                return true;
            }
        }

        return false;
    }
};