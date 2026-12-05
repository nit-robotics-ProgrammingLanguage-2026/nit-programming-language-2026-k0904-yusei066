#include <stdio.h>
int main(void)
{
    char text[100];
    scanf("%s",text);
    for(int index =0;text[index]!='\0';index++)/*大文字と小文字を反転*/
    { 
        if(text[index]>='a'&&text[index]<='z')text[index]-=32;/* 小文字を大文字に */
        else if(text[index]>='A'&&text[index]<='Z')text[index]+=32;/* 大文字を小文字に */
    }
    printf("%s",text);
    
    return 0;
}
