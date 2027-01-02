class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
         int high = -1;
            int shigh = -1;
        for(int i=0; i<n; i++){
           
            if(isdigit(s[i])){
                int digit = s[i]-'0';
                if(digit > high){
                    
                    shigh = high;
                    high = digit;
                    

                    
                }

                if(digit<high && digit>shigh){
                    shigh = digit;
                }

                if(high ==  shigh ){
                    shigh = -1;
                }


            }
        }
       return shigh; 
    }
};