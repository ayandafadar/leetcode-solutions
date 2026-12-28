class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> diff(n, 0); // initialize difference array

        //apply range updates using light array
        for(int i=0;i<n;i++){
            if(lights[i]>0){
             int L=max(0, i-lights[i]);
             int R=min(n-1, i+lights[i]);

             diff[L]+=1;
             if(R+1<n)
                diff[R+1]-=1;
            }
        }
        
        int cumSum=0; // check with cumsum on the fly instead of putting bulbs
        int result=0; // count bulbs needed

        for(int i=0;i<n;i++){
            cumSum+=diff[i];

            if(cumSum==0){
                result+=1;

                cumSum+=1;

                int R=min(n-1, i+2); //check for out of bound

                if(R+1<n){ //difference array nullify technique
                    diff[R+1]-=1;
                }
            }
        }
        return result;
    }
};