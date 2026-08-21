#include <stdio.h>


void mashq1(void)
{
    int user;
    printf("\nSon kiriting: ");
    scanf("%d",&user);
    int sum = 0;  
    for (int i = 1; i <= user; i++)
    {
        sum +=i;

        
    }printf("%d",sum);
    
}


void mashq2(void)
{
    int user;
    printf("\nSon kiriting: ");
    scanf("%d",&user);
    int sum = 0; 
    while (0 < user)
    {
        sum += user % 10;
        user = user / 10;
    }
     
    printf("%d",sum);
    
}


void mashq3(void)
{
    int user;
    printf("\nSon kiriting: ");
    scanf("%d",&user);
    int sum = 0;  
    for (int i = 1; i <= user; i++)
    {
        if(i % 2 == 0){
            sum +=i;
        }

        
    }printf("%d",sum);
    
}



void mashq4(void)
{
    int user;
    printf("\nSon kiriting: ");
    scanf("%d",&user);
    int i = 0;
    while (0 < user)
    {
        user = user / 10;
        i ++;
    }printf("%d",i);
    
    
}





int main(void)
{
   
    mashq1();
    mashq2();
    mashq3();
    mashq4();
}