#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<conio.h>

char history[100][200];
int historyCount = 0;

//erase previous command from screen and replace with new one
void replaceLine(char *command, int *len, char *text){

  while(*len > 0){
    printf("\b \b");
    (*len)--;
  }

  strcpy(command, text);
  *len = strlen(command);
  printf("%s", command);
}


int main(){
  
  char command[200];
  
  printf("------------DIR SIMULATOR------------");

  while(1){

      int j = 0;
      int ch;
      int currentIndex = historyCount;
      
      printf("\nDIR> ");
    
      strcpy(command, "");

      //to get characters for command
      while(1){
          ch = _getch();
          
          //enter
          if(ch == 13){
            printf("\n");
            break;
          }

          //backspace
          else if(ch == 8){
              if(j>0){
                j--;
                command[j] = '\0';
                printf("\b \b");
              }
          }

          //special keys
          else if(ch==0 || ch ==224){
            ch = _getch();

            //up arrow
            if(ch == 72 && currentIndex > 0){
                currentIndex--;
                //replace that index command to command
                replaceLine(command, &j, history[currentIndex]);
            }   

            //down arrow
            if(ch == 80 && currentIndex < historyCount){
              currentIndex++;
              //replace that index comamnd to command
              replaceLine(command, &j, currentIndex == historyCount ? "" : history[currentIndex]);
            }

          }

          //normal characters
          else if(ch >= 32 && ch < 127){
            if(j<199){
              command[j] = ch;
              j++;
              command[j] = '\0';
              putchar(ch);
            }
          }

      }//inner while  


      if(strcmp(command, "") == 0){
        continue;
      }

      if(strcmp(command, "exit") == 0){
        break;
      }

      if(historyCount < 100){
        strcpy(history[historyCount], command);
        historyCount++;
      }

      system(command);

  }
  return 0;
  
}

