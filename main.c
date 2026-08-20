#include <stdio.h>

// void mashq1(void)
// {
//     for (int i = 1; i < 21; i++)
//     {
//         printf("%d\n", i);
//     }
// }


// void mashq2(void)
// {
//     for (int i = 0; i < 51; i+=2)
//     {
//         printf("%d\n", i);
//     }
// }


// void mashq3(void)
// {
//     int sum = 0;

//     for (int i = 1; i < 101; i++)
//     {
//         sum +=i;

        
//     }
//     printf("%d", sum);
// }



// void mashq4(void)
// {
//     int user;
//     printf("\nSon kiriting: ");
//     scanf("%d",&user);

//     if(user % 2 == 0){
//         printf("Juft");
//     }else{
//         printf("Toq");
//     }
// }


void mashq5(void)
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


void mashq6(void)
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


void mashq7(void)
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



void mashq8(void)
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
    // mashq1();
    // mashq2();
    // mashq3();
    // mashq4();
    mashq5();
    mashq6();
    mashq7();
    mashq8();
}