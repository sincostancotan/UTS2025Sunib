#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(){
  int i;
  char username[200];
  fgets(username,sizeof(username), stdin);
  username[strcspn(username, "\n")] = '\0';

  int huruf = 0, digit = 0, spesial = 0;
  for(i=0;username[i]!='\0';i++){
    if(isdigit(username[i])){
      digit++;
    } else if(isalpha(username[i])){
      huruf++;
    } else if(!isalnum(username[i])){
      spesial++;
    }
  }

  printf("Digit:%d\nHuruf:%d\nSpesial:%d\n",digit,huruf,spesial);
  return 0;
}