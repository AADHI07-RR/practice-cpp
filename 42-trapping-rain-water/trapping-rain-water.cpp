class Solution {
public:
    int trap(vector<int>& h) {
        int lt=0,rt=h.size()-1;
        int ltmax=h[lt],rtmax=h[rt];
        int water=0;
        while(lt<rt){
            if(h[lt]<h[rt]){
                if(ltmax<=h[lt]){
                    ltmax=h[lt];
                }
                else{
                    water+=ltmax-h[lt];
                }
                lt++;
            }
            else{
                if(rtmax<=h[rt]){
                    rtmax=h[rt];
                }
                else{
                    water+=rtmax-h[rt];
                }
                rt--;
            }
            
        }
       
            
    return water;
        
    }
};