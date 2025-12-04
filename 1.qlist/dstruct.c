#include "dstruct.h"

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <stdbool.h>

// 1)新建顺序表
sqlist *create_sqlist()
{

    sq = malloc(sizeof(sqlist));
    if (sq == NULL)
    {
        perror("malloc failed!\n");
    }

    for (int i = 0; i < MAXSIZE; i++)
    {
        sq->arr[i] = 0;
    }
    sq->length = -1;

    return sq;
}

// 2)销毁顺序表
void destroy_sqlist(struct sqlist *sq)
{
    if (sq == NULL)
    {
        return ;
    }

    free(sq);

    return ;
}

// 3)插入数据到顺序表
bool insert_sqlist(struct sqlist *sq, int data)
{
    if (sq == NULL)
    {
        return false;
    }

    if (sq->length == MAXSIZE - 1)
    {
        return false;
    }

    sq->length++;
    sq->arr[sq->length] = data;

    return true;
}

// 4)删除顺序表的数据
bool delete_sqlist(struct sqlist *sq, int data)
{
    if (sq == NULL)
    {
        printf("null sq adress\n");
        return false;
    }

    if (sq->length == -1)
    {
        printf("arr is null\n");
        return false;
    }

    
    for (int i = 0; i <= sq->length; i++)
    {

        if (sq->arr[i] == data)
        {
            sq->arr[i] = 0;
            for (int j = i; j <= sq->length; j++)
            {
            
                sq->arr[j] = sq->arr[j + 1];
            }
            sq->length--;
        }
        return true;
        
    }
    
    printf("no this data.\n");
    return false;
}

// 5)查看顺序表
void show_sqlist(struct sqlist *sq)
{
    if (sq == NULL)
    {
        printf("null sq adress\n");
        return;
    }

    if (sq->length == -1)
    {
        printf("arr is null\n");
        return;
    }

    printf("show sqlist: the length of the sqlist = %d,\n",
           sq->length);

    for (int i = 0; i <= sq->length; i++)
    {
        printf("%d ", sq->arr[i]);
    }
    return;
}
