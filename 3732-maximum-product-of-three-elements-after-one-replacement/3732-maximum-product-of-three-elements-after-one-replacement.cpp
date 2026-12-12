class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxi=0;
        long long maxii=0;

        for(int x :nums ){
            if(abs(x)>=maxii){
                if(maxii>maxi){
                    maxi=maxii;
                }
                maxii=abs(x);
            }else if(abs(x)>=maxi){
                if(maxi>maxii){
                    maxii=maxi;
                }
                maxi=abs(x);
            }
        }

        return (maxi*maxii)*1e5;

    }
};