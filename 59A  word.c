#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include<ctype.h>

int main(){
char s[105];
fgets(s,sizeof(s),stdin);
int length=strlen(s);
int count1=0;
int count2=0;
for(int i=0;i<length;i++){
    if(s[i] >='A' && s[i]<='Z'){
        count1++;
    }else if(s[i]>='a' && s[i]<='z'){
    count2++;
    }
}
for(int i=0;i<length;i++){
    if(count1>count2){
        s[i]=toupper(s[i]);
    }else if(count2>count1){
        s[i]=tolower(s[i]);
    }else if(count1==count2){
    s[i]=tolower(s[i]);
    }
}
for(int i=0;i<length;i++){
    printf("%c",s[i]);
}
return 0;
}
