#include<stdio.h>
#include<string.h>

void encrypt(char str[],int key,char result[]){
    int i;
     key=key%26;
     for(i=0;str[i]!='\0';i++){
        char c=str[i];
        if(c>='A'&&c<='Z'){
            c=(c-'A'+key)%26+'A';
        }else if(c>='a'&&c<='z'){
            c=(c-'a'+key)%26+'a';
        }
        result[i]=c;
     }
     result[i]='\0';
}
void decrypt(char str[],int key,char result[]){
    int i;
    key=key%26;
    for(i=0;str[i]!='\0';i++){
        char c=str[i];
        if(c>='A'&&c<='Z'){
            c=(c-'A'-key+26)%26+'A';
        }else if(c>='a'&&c<='z'){
            c=(c-'a'-key+26)%26+'a';
        }
        result[i]=c;
    }
     result[i]='\0';
}
int main(){
    char str[100],encrypted[100],decrypted[100];
    int key;

    printf("Enter any String:");
    //reference: https://coddy.tech/learn/c/logic_and_flow/function_to_display_a_contact
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';

    printf("Enter the Key:");
    scanf("%d",&key);

    encrypt(str,key,encrypted);
    printf("Encrypted String: %s\n",encrypted);

    decrypt(encrypted,key,decrypted);
    printf("Decrypted String: %s\n",decrypted);

}