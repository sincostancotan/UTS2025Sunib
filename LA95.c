#include <stdio.h>
#include <string.h>
#include <ctype.h>

void no1a(){
  int i,j,p,l,luas;
  scanf("%d", &p);
  scanf("%d", &l);

  luas = p*l;
  printf("Luas : %d\n", luas);

  for(i=0;i<l;i++){
    printf("\t");
    for(j=0;j<p;j++){
      printf("y");
    }
    printf("\n");
  }
}

void no1b(){
int i,state[26]={0}, hasil=0;
  char nama1[101],nama2[101];
  scanf("%s",nama1);
  scanf("%s",nama2);

  for(i=0;i<(int)strlen(nama1);i++){
    nama1[i] = tolower(nama1[i]);
  }
  for(i=0;i<(int)strlen(nama2);i++){
    nama2[i] = tolower(nama2[i]);
  }

  for(i=0;i<(int)strlen(nama1);i++){
    if(nama1[i] == 'f' || nama1[i] == 'r' || nama1[i] == 'i' || nama1[i] == 'e' || nama1[i] == 'n' || nama1[i] == 'd'){
      state[nama1[i]-'a']++;
    }
  }
  for(i=0;i<(int)strlen(nama2);i++){
    if(nama2[i] == 'f' || nama2[i] == 'r' || nama2[i] == 'i' || nama2[i] == 'e' || nama2[i] == 'n' || nama2[i] == 'd'){
      state[nama2[i]-'a']++;
    }
  }
  
  for(i=0;i<26;i++){
    if((i+'a') == 'f' || (i+'a') == 'r' || (i+'a') == 'i' || (i+'a') == 'e' || (i+'a') == 'n' || (i+'a') == 'd'){
      printf("%c:", i+'a');
      printf("%d\n", state[i]);
      if(state[i]==0){
        hasil++;
      }
    }
  }
  (hasil==2)? printf("%s dan %s adalah SAHABAT\n", nama1, nama2): printf("%s dan %s adalah TEMAN BIASA\n", nama1, nama2);

}
void no2(){
  int i,t,n,k;
  scanf("%d", &t);
  i=0;

  while(i<t){
    scanf("%d %d", &n, &k);
    n += (k%=7);
    n%=7;
    switch(n){
      case 1:
        printf("Senin");
        break;
      case 2:
        printf("Selasa");
        break;
      case 3:
        printf("Rabu");
        break;
      case 4:
        printf("Kamis");
        break;
      case 5:
        printf("Jumat");
        break;
      case 6:
        printf("Sabtu");
        break;
      case 7:
        printf("Minggu");
        break;
    }
    printf("\n");
    i++;
  }
}

void no3(){
int i,j=0;
  char s[10001], hasil[1001][1001];

  fgets(s, sizeof(s), stdin);
  s[strcspn(s,"\n")] = '\0';
  for(i=0;s[i]!='\0';i++){
    if(s[i]=='.'||s[i]==','||s[i]=='!'||s[i]=='?'){
      i++;
      j++;
    } else if(s[i]==' '){
      j++;
    }
  }
  printf("%d kata", j);
}
void no4(){
int i,j,t;
  char dmn[51][11];
  float cost[51],rataan=0, elec[51];
  i=0;
  scanf("%d", &t);
  while(i<t){
    scanf("%f %s", &elec[i],dmn[i]);

    for(j=0;j<strlen(dmn[i]);j++){
      dmn[i][j] = tolower(dmn[i][j]);
    }

    if(elec[i]>=0 && elec[i]<=100){
      cost[i] = 0.1*elec[i]; 
    } else if(elec[i]>100 && elec[i]<=300){
      cost[i] = (0.1*100) + (0.15*(elec[i]-100));

    } else{
      cost[i] = (0.1*100) + (0.15*200) + (0.2*(elec[i]-300));
    }
 
    if(!strcmp(dmn[i],"urban")){
      cost[i]*=1.1;
    } else if(!strcmp(dmn[i], "rural")){
      cost[i]*=1.05;
    }

    rataan += cost[i];

    i++;
  }
  i=0;
  while(i<t){
    printf("Household %d: $%.2f\n", i+1, cost[i]);
    i++;
  }
  printf("Total bill: $%.2f\n", rataan);
  rataan/=t;
  printf("Average bill per household: $%.2f", rataan);
}
int main(){
  // no1a();
  // no1b();
  // no2();
  // no3();
  no4();
  return 0;
}