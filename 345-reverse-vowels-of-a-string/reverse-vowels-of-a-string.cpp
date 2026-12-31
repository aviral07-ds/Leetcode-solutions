class Solution {
public:
    string reverseVowels(string s) {

        int start = 0;
        int end = s.size() - 1;

        string vowels = "aeiouAEIOU";

        while(start < end)
        {
            bool vowel1 = false;
            bool vowel2 = false;

            for(int i=0; i < vowels.size(); i++)
            {
                if(s[start] == vowels[i])
                    vowel1 = true;

                if(s[end] == vowels[i])
                    vowel2 = true;
            }

            if(vowel1 && vowel2)
            {
                swap(s[start], s[end]);
                start++;
                end--;
            }
            else if(!vowel1)
            {
                start++;
            }
            else
            {
                end--;
            }
        }

        return s;
    }
};