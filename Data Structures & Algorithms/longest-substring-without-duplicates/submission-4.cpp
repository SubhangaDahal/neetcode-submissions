class Solution {
public:
    int lengthOfLongestSubstring(const string& s) {
        ptrdiff_t low {0};
        unordered_map<char, int> characterCount {};
        int result {0}, currentLength {0};
        for(ptrdiff_t high {0}; high < ssize(s); ++high){
            char currentChar = s[high];
            if(!characterCount.contains(currentChar) || characterCount[currentChar] == 0){
                characterCount[currentChar] = 1;
                ++currentLength;
                result = max(currentLength, result);
                continue;
            }
            while(characterCount[currentChar] > 0){
                characterCount[s[low++]] = 0;
                --currentLength;
            }
            characterCount[currentChar] = 1; 
            ++currentLength;
        }
        return result;
    }
};
