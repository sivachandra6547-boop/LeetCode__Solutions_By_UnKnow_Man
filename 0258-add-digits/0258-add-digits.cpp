class Solution {
public:
    int addDigits(int num) {
        int sum = 0;
        int remainder;

        while (num >= 10) {
            sum = 0;

            while (num > 0) {
                remainder = num % 10;
                sum += remainder;
                num = num / 10;
            }

            num = sum;
        }

        return num;
    }
};













//optimal
class Solution {
public:
    int addDigits(int num) {
       if (num==0){
          return 0;
       }
       return 1+(num-1)%9;
    }
};
