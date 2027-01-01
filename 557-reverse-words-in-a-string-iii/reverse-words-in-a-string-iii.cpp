class Solution {
public:
    string reverseWords(string s) {

        int start = 0;
        int n = s.size();

        while(start < n)
        {
            int end = start;

            while(end < n && s[end] != ' ')
            {
                end++;
            }

            int first = start;
            int last = end - 1;

            while(first < last)
            {
                swap(s[first], s[last]);
                first++;
                last--;
            }

            start = end + 1;
        }

        return s;
    }
};