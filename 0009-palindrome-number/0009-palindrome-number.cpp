class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){
            return false;
        }
        long long reverese=0;
        int n=x;

        while(x>0 || x<0){
            int remainder=x%10;
            reverese=reverese*10+remainder;
            x=x/10;
        }
        if (n==reverese) {
            return true;
        }
        return false;
    }  
};