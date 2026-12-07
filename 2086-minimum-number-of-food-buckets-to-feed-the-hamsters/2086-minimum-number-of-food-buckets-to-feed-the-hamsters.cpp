class Solution {
public:
    int minimumBuckets(string ham) {
        int n = ham.size();
        int bkt = 0;
        for(int i=0;i<n;i++){
            if(ham[i]=='H'){
                bool x =false;
                if(i!=0 && ham[i-1]=='f'){
                    x= true;
                }else if(i!=n-1 && ham[i+1]=='f'){
                    x = true;
                }
                if(x==false){
                if(i+1<n && ham[i+1]=='.'){
                  bkt++;
                  ham[i+1]='f';
                }else if(i-1>=0 && ham[i-1]=='.'){
                    bkt++;
                    ham[i-1]='f';
                }else{
                    return -1;
                }
            }
            }
        }
        return bkt;
    }
};