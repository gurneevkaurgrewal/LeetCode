class Solution {
public:
    int countPrimes(int n) {
        // too slow for large values of n T.C:O(nrootn)
       /*int count=0;
       int i=2;
       while(i<n){
       bool prime=true;
        for(int j=2;j<=sqrt(i);j++){
            if(i%j==0){
               prime=false; 
               break;
            }
        }
            if(prime){
        count++;
            }
        i++;
       }
       return count;*/
       //Sieve of Eratosthenes optimal approach here by marking prime numbers true and others false
       int count=0;
       vector<bool>isprime(n,true);
       if(n>0)isprime[0]=false;
       if(n>1)isprime[1]=false;
       int i=2;
       while(i*i<n){
       if(isprime[i]==true){
       int j=i*i;
       while( j<n){
          isprime[j]=false;
          j+=i;
       }
       }
       i++;
    }
    for(int i=1;i<n;i++){
        if(isprime[i])count++;
    }
    return count;
    }
};