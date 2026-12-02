#include<stdio.h>
// #include "11-30.h"
// int main()
// {
//     int i = 3;
//     int j = 6;
//     int r = add(i,j);
//     printf("%d",r);
//     return 0;
// }


// int main()
// {
//     FILE* pf = fopen("data.txt","w");
//     if(pf == NULL)
//     {
//         perror("fopen");
//         return 1;
//     }
//     fclose(pf);
//     pf = NULL;
//     return 0;
// }


// int main()
// {
//     FILE* pf = fopen("data.txt","w");
//     if(pf == NULL)
//     {
//         perror("fopen");
//         return 1;
//     }
//     for(int i = 'A';i<='Z';i++)
//     {
//         fputc(i,pf);
//     }
//     fclose(pf);
//     pf == NULL;
//     return 0;
// }


// int main()
// {
//     for(int i = 'A';i<='Z';i++)
//     {
//         fputc(i,stdout);
//     }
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
//     for(int i = 0;i<26;i++)
//     {
//         int ch = fgetc(pf);
//         printf("%c ",ch);
//     }
//     fclose(pf);
//     pf = NULL;
//     return 0;
// }


// int main()
// {
//     int ch = fgetc(stdin);
//     printf("%c",ch);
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
//     for(int i = 0;i<10;i++)
//     {
//         int ch = fgetc(pf);
//         if(ch == EOF)
//         {
//             if(ferror(pf))
//             {
//                 printf("读取错误\n");
//             }
//             else if(feof(pf))
//             {
//                 printf("读到末尾了\n");
//             }
//         }
//         else
//         {
//             printf("%c",ch);//读到末尾自动换行
//         }
//     }
//     fclose(pf);
//     pf = NULL;
//     return 0;
// }


// int main()
// {
//     FILE* pf = fopen("data.txt","w");
//     if(pf == NULL)
//     {
//         perror("fopen");
//         return 1;
//     }
//     fputs("Hello World",pf);
//     fclose(pf);
//     pf = NULL;
//     return 0;
// }


// int main()
// {
//     int r = fputs("Hello TianTian\n",stdout);
//     printf("%d",r);
//     return 0;
// }



// int main()
// {
//     char arr[20] = {0};
//     char*p = arr;
//     fgets(p,10,stdin);
//     printf("%s",arr);
//     return 0;
// }