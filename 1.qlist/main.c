#include "dstruct.h"




int main(int argc,char *argv[])
{
	sqlist *psq = NULL;

	psq = create_sqlist();
	if(psq == NULL)
    {
        perror("create sqlist!");
		return -1;
    }

	destroy_sqlist(psq);
	
	insert_sqlist(psq,10);
	insert_sqlist(psq,20);
	insert_sqlist(psq,30);

	show_sqlist(psq);

	delete_sqlist(psq,10);
	show_sqlist(psq);

	delete_sqlist(psq,34);
	show_sqlist(psq);

	return 0;
}
