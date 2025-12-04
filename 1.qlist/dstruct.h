
#ifndef __DSTRUCT_H
#define __DSTRUCT_H

#define MAXSIZE (100)

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <stdbool.h>

typedef struct sqlist
{

        int arr[MAXSIZE];

        int length;

}sqlist;

extern sqlist *sq ;

//1)新建顺序表
sqlist *create_sqlist();

//2)销毁顺序表
void destroy_sqlist(struct sqlist *sq);

//3)插入数据到顺序表
bool insert_sqlist(struct sqlist *sq,int data);

//4)删除顺序表的数据
bool delete_sqlist(struct sqlist *sq, int data);

//5)查看顺序表
void show_sqlist(struct sqlist *sq);


#endif
