#include<stdio.h>
int main ()
{
     int n,value=1;
     scanf("%d",&n);
     int space=n-1;
     for(int i=1;i<=n;i++) 
     {  
        for(int k=1;k<=space;k++) 
        {   
            printf(" ");

        }
        for(int j=1;j<=value;j++) 
        {  if(i%2!=0){printf("#");}
           else{printf("-");}
      }
        printf("\n");
        value+=2;
        space--;
}

 // down part//
      space=1;
      value-=4;
     for(int i=n-1;i>=1;i--) 
     {  
        for(int k=1;k<=space;k++) 
        {   
            printf(" ");

        }
        for(int j=1;j<=value;j++) 
        {  if(i%2!=0){printf("#");}
           else{printf("-");}
         }
        printf("\n");
        value-=2;
        space++;

     }
    return 0;
   
}   