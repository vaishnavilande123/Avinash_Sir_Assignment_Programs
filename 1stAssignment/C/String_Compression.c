#include <stdio.h>
#include <string.h>

int main()
{
    char text[50] = "aaaabbbccd";
  
    for(int i = 0; i < strlen(text); ){

       char ch = text[i];
       int count = 1;

       while(text[++i] == ch){
           count++;
      }
      
      printf("%c%d", ch, count);
    }
   
    return 0;
}

