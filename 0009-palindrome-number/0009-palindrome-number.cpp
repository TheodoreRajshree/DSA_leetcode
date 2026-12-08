class Solution {
public:
    bool isPalindrome(int x) {
       int ans=x;
       long long  rev=0;
       if(x<0){
        return false;
       }
       while(x>0){
        int ori=x%10;
        rev=rev* 10 + ori;
        x=x/10;
       }
       cout <<rev;
       if(rev==ans){
        return true;
       }
       else {
        return false;
       }

    }
};