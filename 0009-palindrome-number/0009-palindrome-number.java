class Solution {
    public boolean isPalindrome(int x) {
        long CopyNumber = x;
        long ReverseNumber = 0;
        
        while( x > 0) {
            long LastDigit = x % 10;
            ReverseNumber = (ReverseNumber * 10) + LastDigit;
            
            x /= 10;
            }
            return ReverseNumber == CopyNumber;
    }
}