#include <stdio.h>
#include <string.h>
// three ways of copying the string in C

void one(char a[],char b[]){
  strcat(a,b);
  printf("%s1\n",a);
}
void two(char a[],char b[]){
  int i=0;
  while(a[i]!='\0'){
    i++;
  }
  int j=0;
  while(b[j]!='\0'){
    a[i]=b[j];
    i++;
    j++;
  }
  a[i]='\0';
  printf("%s2\n",a);
  }
void three(char *a,char *b){
  char *c=a;
  while(*a){
    a++;
  }
  while(*b!='\0'){
    *a++=*b++;
  }
  *a='\0';
  printf("%s3",c);
}
int main(){
  char a[20]="hello";
  char b[]="world";
  one(a,b);
  two(a,b);
  three(a,b);
  return 0;
}

