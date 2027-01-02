/**
 * @param {number} x
 * @return {boolean}
 */
var isPalindrome = function(x) {
    let Copy = x;
    let RevNum = 0;

    while (x > 0) {
        let LastDigit = x % 10;
        x = Math.floor(x / 10);
        RevNum = RevNum * 10 + LastDigit;
    }

    return RevNum === Copy;
};