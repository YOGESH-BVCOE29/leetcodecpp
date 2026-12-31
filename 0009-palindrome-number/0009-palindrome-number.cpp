class Solution {
public:
  int reverse(int x) {
        int rn = 0;
        while(x != 0){
           int digit = x%10;
           if(rn > INT_MAX/10 || rn < INT_MIN/10){
            return 0;
                       }
            rn = (rn*10) + digit;
            
            x = x/10;
            
        }
 
 return rn;}
    bool isPalindrome(int n) {
        if(n < 0){
            return false;}
        int rn = reverse(n);
        return n == rn;


        }
        
    
};