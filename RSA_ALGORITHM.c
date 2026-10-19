#include<stdio.h>

/*
Rivest–Shamir–Adleman(RSA)
it is a public key cryptographic algorithm used to encrypt and decrypt messages
it uses two keys
    1. public key: Used to encrypt the message it can share to anyone
    2. Private key: Used to decrypt the message it can't share to anyone
*/

int gcd(int a,int b){
    while(b!=0){
        int temp=b;
        b=a%b;
        a=temp;
    }
    return a;
}

int find_d(int e,int phi){
    int d=1;
    while((d*e)%phi!=1){
        d++;
    }
    return d;
}
int encrypt(int m,int e,int n){
    int c=1;
    for(int i=0;i<e;i++){
        c=(c*m)%n;
    }
    return c;
}
int decrypt(int c,int e,int n){
    int m=1;
    for(int i=0;i<e;i++){
        m=(m*c)%n;
    }
    return m;
}

int main(){
    /*
    p and q--> two random distinct prime number
    n=p*q
    phi=(p-1)*(q-1)
    e--> 1<e<phi and gcd(e,phi)=1
    d=e^-1 mod phi
    */
   int p,q,n,phi,e,d,m,c; 
   printf("Enter two distinct prime number:");
   scanf("%d %d",&p,&q);
   n=p*q;
   phi=(p-1)*(q-1);

   printf("n = %d\n", n);
   printf("Phi = %d\n", phi);

   do{
        printf("Enter public exponent e: ");
        scanf("%d",&e);
        if(e<=1 || e>=phi || gcd(e,phi)!=1){
            printf("\nInvalid exponent e try again\n");
        }
   }while(e<=1 ||e>=phi || gcd(e,phi)!=1);


   d=find_d(e,phi);

   printf("Public Key: {%d,%d}\n",e,n);
   printf("Private Key: {%d,%d}\n",d,n);

   printf("Enter the Message {0 to %d}:",n-1);
   scanf("%d",&m);

   c=encrypt(m,e,n);
   printf("Encrypted Message:%d\n",c);
   d=decrypt(c,d,n);
   printf("Decrypted Message:%d\n",d);

   /*
Sample output for testing the algorithm

    Enter two distinct prime number:3 11
    n = 33
    Phi = 20
    Enter public exponent e: 3
    Public Key: {3,33}
    Private Key: {7,33}
    Enter the Message {0 to 32}:14
    Encrypted Message:5
    Decrypted Message:14
   */
}