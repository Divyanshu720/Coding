class Solution {
public:
    const long long M= 1e9 +7;
    long long pow(long long a , long long b ){
        if (b==0){
            return 1;
        }
                if(b<0){
            a = 1/a;
            b=-b;
        }
        long long half = pow(a,b/2);
        long long result = (half*half)%M;
        if (b%2==1){
           result = (a*result)%M;
        }
        return result;
    }
    int countGoodNumbers(long long n) {
        long long count ;
        count = pow(5,(n+1)/2)*pow(4,n/2) %M;
        return count;
    }
};