#include <stdio.h>

struct student
{
    char name[10];
    float id;
    char div[2];
};

int main()
{
   
    printf("=======================================================\n\n\tMARATHWADA MITRA MANDAL's COLLEGE OF ENGINEERING\n\n=======================================================\n\n");
      
    struct student s[3];
    struct student temp;
    int i, j;
  

    for(i = 0; i < 3; i++)
    {
        printf("%d)Enter student name: ",i+1);
        scanf("%s",&s[i].name);

        printf("  Enter Student ID: ");
        scanf("%f", &s[i].id);

        printf("  Enter division: ");
        scanf("%s", &s[i].div);
        
        printf("\n----------------------------\n");
    }

    
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3 - i; j++)
        {
            if(s[j].id < s[j+1].id)
            {
                temp = s[j];
                s[j] = s[j+1];
                s[j+1] = temp;
            }
        }
    }

    
   
    printf("\nList of Students:\n");
    printf("======================================\n");
    for(i = 0; i < 3; i++)
    {
        printf("%d)\nName:%s\n",i+1,s[i].name);
        printf("Student ID:%f\n",s[i].id);
        printf("Division:%s\n",s[i].div);
    }
    printf("\n======================================");
    printf("\n\n Enter Student ID:");
    int n;
    scanf("%d",&n);
   for(i=0;i<3;i++)
   {
       if(s[i].id==n)
       {
           printf("%d)\nName:%s\n",i+1,s[i].name);
        printf("Student ID:%f\n",s[i].id);
        printf("Division:%s\n",s[i].div);
       }
       else{
           printf("invalid Student id");
       }
   }


    return 0;
}

 
