class Solution {
public:
    void reverseString(vector<char>& s) {
        int n=s.size();
        int first=0,last=n-1;

        while(first<=last)
        {
            swap(s[first],s[last]);
            first++;
            last--;
        }
        
    }
};