#include<stdio.h>
// int main()
// {
//     FILE*pf = fopen("data.txt","r");
//     if(pf == NULL)
//     {
//         return 1;
//     }
//     long int pos = ftell(pf);
//     printf("%ld\n",pos);
//     // for(int i = 0;i<6;i++)
//     // {
//     //     int ch = fgetc(pf);
//     //     printf("%c",ch);
//     // }
//     char arr[10] = {0};
//     fgets(arr,5,pf);
//     printf("%s",arr);
//     printf("\n");
//     pos = ftell(pf);
//     printf("%ld\n",pos);
       //fclose(pf);
       //pf = NULL;
//     return 0;
// }


// int main()
// {
//     FILE* pf = fopen("data.txt","r");
//     if(pf == NULL)
//     {
//         return 1;
//     }
//     long int pos = ftell(pf);
//     printf("%ld\n",pos);
//     fseek(pf,0,SEEK_END);
//     pos = ftell(pf);
//     printf("%ld\n",pos);
//     fseek(pf,0,SEEK_SET);
//     pos = ftell(pf);
//     printf("%ld\n",pos);
//     fclose(pf);
//     pf = NULL;
//     return 0;
// }


// int main()
// {
//     FILE*pf = fopen("data.txt","w");
//     if(pf == NULL)
//     {
//         perror("fopen");
//         return 1;
//     }
//     fputs("Hello,xiyoulinux",pf);
//     fclose(pf);
//     pf = NULL;
//     return 0;
// }


// int main()
// {
//     FILE*pf = fopen("data.txt","r");
//     if(pf == NULL)
//     {
//         perror("fopen");
//         return 1;
//     }
//     fseek(pf,-5,SEEK_END);
//     char buf[10] = {0};
//     fgets(buf,5,pf);
//     printf("%s\n",buf);
//     fclose(pf);
//     pf = NULL;
//     return 0;
// }

#include<unistd.h>
void delay(int s)
{
    for(int i = 0;i<10;i++)
    {
        printf("第%d秒\n",i);
        sleep(1000);
    }
}

int main()
{
    FILE* pf = fopen("data.txt","w");
    if(pf == NULL)
    {
        perror("fopen");
        return 1;
    }
    fputs("abcdefg",pf);
    printf("睡眠十秒，打开文件，看内容是否写入文件");
    delay(10);
    printf("刷新缓冲区");
    fflush(pf);
    printf("睡眠十秒，打开文件，看内容是否写入文件");
    delay(10);
    fclose(pf);
    pf = NULL;
    return 0;
}