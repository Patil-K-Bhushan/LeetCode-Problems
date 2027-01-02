class Solution {
public:
    bool isPalindrome(int x) {
        long long CopyNumber = x;
        long long reverseNumber = 0;
        
        while(x > 0){
            long long LastDigit = x%10;
            reverseNumber = (reverseNumber * 10) + LastDigit;
            x /= 10;
        }
        
        return reverseNumber == CopyNumber ?  true : false;
    }
};