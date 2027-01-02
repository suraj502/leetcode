class Solution {
public:
    string removeDigit(string number, char digit) {
        int n = number.size();
        int i = -1;
        
        for (int j = n - 1; j >= 0; j--) {
            if (number[j] == digit) {
                if (i == -1) {
                    // Rightmost occurrence (fallback if no better choice exists)
                    i = j;
                } else if (number[j + 1] > number[j]) {
                    // Removing this occurrence shifts a larger digit left
                    i = j;
                }
            }
        }
        
        number.erase(i, 1);
        return number;
    }
};
