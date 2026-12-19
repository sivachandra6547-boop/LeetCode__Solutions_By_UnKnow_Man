class Solution {
public:
    int subtractProductAndSum(int n) {
        if(n<0){
            return false;
        }
        int remainder,reverese=0,sum=0,product=1,result=0;
        while(n>0){
        remainder=n%10;
        sum+=remainder;
        product*=remainder;
        n=n/10;
        }
        result=product-sum;
        return result;

    }

};