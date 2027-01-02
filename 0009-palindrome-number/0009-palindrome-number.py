class Solution:
    def isPalindrome(self, x: int) -> bool:
        Copy = x
        RevNum = 0

        while x > 0:
            x, LastDigit = divmod(x, 10)
            RevNum = RevNum * 10 + LastDigit

        return RevNum == Copy