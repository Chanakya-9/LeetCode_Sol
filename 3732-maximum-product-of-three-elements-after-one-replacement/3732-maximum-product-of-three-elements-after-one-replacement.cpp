class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxi=0;
        int maxii=0;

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

        return 1LL * maxi * maxii * 100000;

    }
};