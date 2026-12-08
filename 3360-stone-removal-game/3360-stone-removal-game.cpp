class Solution {
public:
    bool canAliceWin(int n) {
       int take=10;
       int step=0;
       while(n>=take){
        step++;
        n-=take;
        take--;
       }
       if(step%2!=0){
         return true;
       } else {
         return false;
       }
    }
};