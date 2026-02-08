#include <stdio.h>

main()
{
  int n,a,b,c;
  scanf("%d",&n);
  c=n%10;
  b=((n-c)/10)%10;
  a=n/100;

  if((a==b) &&(b==c))
  {
   printf("Yes");
  }
  else
  {
   printf("No");
  }
}