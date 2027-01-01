class Solution {
public:
    int lengthOfLastWord(string s) {
       while(!s.empty()&& s.back()==' ') {
	        s.pop_back();
        }

        int count=0;
        int n=s.length()-1;
        while(n>=0) {
            if(s[n]!=' ') {
            count++;
            }
            else{
                break;
            }
        n--;
        }
    return count;
    }
};