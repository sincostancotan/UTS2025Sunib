#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){
  int i,j,t,a=0,b=0;
  char s[201];
  i=0;
  scanf("%d", &t); getchar();

  while(i<t){
    char temp[101][201] = {0};
    int skorPos = 0, skorNeg = 0;
    fgets(s,sizeof(s),stdin);
    s[strcspn(s,"\n")] = '\0';
    for(j=0;s[j]!='\0';j++){
      s[j] = tolower(s[j]);
      if(s[j] == '.'||s[j] == ','|| s[j] == '!'||s[j] == '?'){
        s[j] = ' ';
      }
    }
    printf("\n N: %d P: %d \n", skorNeg,skorPos);
    for(j=0;s[j]!='\0';j++){
      if(s[j]!=' '){
        temp[a][b++] = s[j];
      }else{
        temp[a][b] = '\0';
        a++;
        b=0;
      }
    }
    temp[a++][b] = '\0';
    for(j=0;j<=a-1;j++){
      if(!strcmp(temp[j], "bagus") || !strcmp(temp[j], "senang") ||
      !strcmp(temp[j], "puas") ||!strcmp(temp[j], "suka") ||
      !strcmp(temp[j], "hebat") ||!strcmp(temp[j], "terbaik") ||
      !strcmp(temp[j], "mantap") ||!strcmp(temp[j], "rekomendasi")){
        skorPos++;
      } else if(!strcmp(temp[j], "jelek") || !strcmp(temp[j], "buruk") ||
      !strcmp(temp[j], "kesal") ||!strcmp(temp[j], "kecewa") ||
      !strcmp(temp[j], "benci") ||!strcmp(temp[j], "parah") ||
      !strcmp(temp[j], "mahal") ||!strcmp(temp[j], "mengecewakan")){
        skorNeg++;
      }
    }
    printf("\n N: %d P: %d \n\n", skorNeg,skorPos);
    if(skorNeg==skorPos){
        printf("Komentar #%d: NETRAL 0\n", i+1);
    } else if(skorNeg>skorPos){
        printf("Komentar #%d: NEGATIF %d\n", i+1,skorNeg);
    } else{
        printf("Komentar #%d: POSITIF %d\n", i+1,skorPos);
    }
    i++;
  }
  return 0;
}