class Solution {
public:
    int maxVowels(string s, int k) {
        int i=0;
        int j=k-1;
        int max_vowels=0;
        while(i<=j)
        {
            if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u')
            {
                max_vowels+=1;
            }
            i++;
        }
        i=1;
        j=k;
        int vowels=max_vowels;
        while(j< s.size())
        {
            if(s[i-1]=='a'||s[i-1]=='e'||s[i-1]=='i'||s[i-1]=='o'||s[i-1]=='u')
            {
                vowels-=1;
            }
            if(s[j]=='a'||s[j]=='e'||s[j]=='i'||s[j]=='o'||s[j]=='u')
            {
                vowels+=1;
            }
            max_vowels=max(max_vowels, vowels);
            i++;
            j++;
        }
        return max_vowels;
    }
};