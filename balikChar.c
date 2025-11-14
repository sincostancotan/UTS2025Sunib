#include <stdio.h>
#include <string.h>

int main(){
  int i,j,t;
  char s[101][1001];
  i=0;
  scanf("%d", &t); getchar();
  while(i<t){
    fgets(s[i],sizeof(s[i]),stdin);
    s[i][strcspn(s[i],"\n")] = '\0';
    printf("Chat %d : ", i+1);
    for(j=(strlen(s[i])-1);j>=0;j--){
      printf("%d", s[i][j]);
    }
    printf("\n");
    
    i++;
  }
  return 0;
}