#include<stdio.h>

/*                  
                    DIFFIE-HELLMAN ALGORITHM
  This algorithm allows two users to establish a shared
  secret key over an insecure medium without a prior secret.
*/

long long int power(int base,int exponent,int mod) {
    long long int t;

    if(exponent==1){
        return base % mod;
    }

    t=power(base,exponent/2,mod);

    if(exponent%2==0){
        return (t*t)%mod;
    }else{
        return (((t*t)%mod)*base)%mod;
    }
}

int main() {
    int PrimeNumber,PrimitiveRootNumber;

    //Both users agree on the public prime number and primitive root
    printf("Enter the Prime Number and Primitive Root Number:");
    scanf("%d %d",&PrimeNumber,&PrimitiveRootNumber);

    //User A
    int UserA_Private_Key,UserA_Public_Value;

    printf("Enter the private key of User A: ");
    scanf("%d",&UserA_Private_Key);

    //User A public value=(g^x)%p
    UserA_Public_Value = power(
        PrimitiveRootNumber,
        UserA_Private_Key,
        PrimeNumber
    );

    //User B
    int UserB_Private_Key, UserB_Public_Value;

    printf("Enter the private key of User B: ");
    scanf("%d",&UserB_Private_Key);

    // User B public value=(g^y)%p
    UserB_Public_Value = power(
        PrimitiveRootNumber,
        UserB_Private_Key,
        PrimeNumber
    );

    //Shared secret keys
    long long int UserA_Shared_Key;
    long long int UserB_Shared_Key;

    UserA_Shared_Key=power(
        UserB_Public_Value,
        UserA_Private_Key,
        PrimeNumber
    );

    UserB_Shared_Key=power(
        UserA_Public_Value,
        UserB_Private_Key,
        PrimeNumber
    );

    printf("User A Public Value: %d\n",UserA_Public_Value);
    printf("User B Public Value: %d\n",UserB_Public_Value);
    printf("User A Shared Key: %lld\n",UserA_Shared_Key);
    printf("User B Shared Key: %lld\n",UserB_Shared_Key);

    return 0;
}