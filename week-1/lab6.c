#include <stdio.h>
int main()
{
  int amount = 50;
  //-------------------
    int total50=amount/50;
    int a=amount-(total50*50);

    int total20=a/20;
    int b=a-(total20*20);

    int total5=b/5;
    int c=b-(total5*5);

    int total1=c/1;
    int d=c-(total1*1);

    printf("1: %d\n", total1);
    printf("5: %d\n", total5);
    printf("20: %d\n", total20);
    printf("50: %d\n", total50);





  return 0;
}