#include<stdio.h>
// struct A
// {
//     int a;
//     int b;
//     int c;
//     int d;
// };

// struct B
// {
//     int a : 2;
//     int b : 5;
//     int c : 10;
//     int d : 30;
// };

// int main()
// {
//     printf("%zu\n",sizeof(struct A));
//     printf("%zu\n",sizeof(struct B));
//     return 0;
//}


// struct A
// {
//     int a : 3;
//     int b : 4;
//     int c : 5;
//     int d : 4;
// };

// int main()
// {
//     printf("%zu\n",sizeof(struct A));
//     struct A s = {0};
//     s.a = 10;
//     s.b = 12;
//     s.c = 3;
//     s.d = 4;
//     printf("%d\n",s.a);
//     printf("%d\n",s.c);
//     return 0;
// }

// struct a
// {
//     int i : 2;
//     int j : 6;
// };

// int main()
// {
//     struct a text = {0};
//     // printf("%zu\n",sizeof(text.i));//错误写法
//     //scanf("%d",&text.i);错误
//     int temp = 3;
//     text.j = temp;
//     printf("%d\n",text.j);
//     return 0;
// }

// struct a1
// {
//     unsigned char i : 3;
//     unsigned char j : 4;
// };

// struct a2
// {
//     unsigned char b : 3;
//     unsigned char   : 0;
//     unsigned char c : 4;
// };

// struct a3
// {
//     unsigned char q : 3;
//     unsigned char   : 5;
//     unsigned char p : 4;
// };
// int main()
// {
//     printf("%zu\n",sizeof(struct a1));
//     printf("%zu\n",sizeof(struct a2));
//     printf("%zu\n",sizeof(struct a3));
//     return 0;
// }

//使用命令行定义sz
// int main()
// {
//     int arr[sz];
//     int i = 0;
//     for(i = 0;i<sz;i++)
//     {
//         arr[i] = i+1;
//     }
//     for(i = 0;i<sz;i++)
//     {
//         printf("%d ",arr[i]);
//     }
//     printf("\n");
//     return 0;
// }


// int main()
// {
//     printf("Hello small baby\n");
//     fputs("Hello small baby\n",stdout);
//     printf("Hello" "china" "\n");
//     fputs("Very" "good""\n",stdout);
//     return 0;
// }

// int main()
// {
//     char arr[20] = {0};
//     FILE* pf = fopen("data.txt","r");
//     if(pf == NULL)
//     {
//         perror("fopen");
//         return 1;
//     }
//     fgets(arr,11,pf);
//     printf("%s\n",arr);
//     return 0;
// }

// #define PRINT(num,formt) printf("The value of num is formt",num);//错误写法
// int main()
// {
//     int a = 10;
//     // printf("The value of a is %+d\n",a);
//     PRINT(a,"%d");
//     float b = 6.6;
//     //printf("The value of b is %.2f\n",b);
//     PRINT(b,"%.2f");
//     return 0;
// }


// #define PRINT(num,format) printf("The value of" #num "is "format"\n",num);
// int main()
// {
//     int a = 10;
//     // printf("The value of a is %+d\n",a);
//     PRINT(a,"%d");
//     float b = 6.6;
//     //printf("The value of b is %.2f\n",b);
//     PRINT(b,"%.2f");
//     return 0;
// }

// #define CAT(x,y) x##y
// int main()
// {
//     int xiyou = 750;
//     printf("%d\n",CAT(xi,you));
//     return 0;
// }

