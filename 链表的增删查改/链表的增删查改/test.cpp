#include"Node.h"



int main()
{
	SListNode* SL=NULL;
	SListPushBack(&SL, 1);  //Î²²å
	SListPushBack(&SL, 2);
	SListPushBack(&SL, 3);
	SListPushBack(&SL, 4);
	SListPushBack(&SL, 5);
	SListPrint(SL);
	printf("\n");
	//SListPushFront(&SL, 1);   //Í·²å
	//SListPushFront(&SL, 2);
	//SListPushFront(&SL, 3);
	//SListPushFront(&SL, 4);
	//SListPushFront(&SL, 5);
	//SListPrint(SL);            //´òÓ¡
	//printf("\n");
	//SListPopBack(&SL);        //Î²É¾
	//SListPrint(SL);
	//printf("\n");
	//SListPopBack(&SL);  
	//SListPrint(SL);
	//printf("\n");
	//SListPopBack(&SL);  
	//SListPrint(SL);
	//printf("\n")£»
	//SListPopBack(&SL);  
	//SListPrint(SL);
	//printf("\n");
	//SListPopBack(&SL);  
	//SListPrint(SL);
	//printf("\n");
	//SListPopBack(&SL);  
	//SListPrint(SL);
	//SListPopFront(&SL);      //Í·É¾
	//SListPrint(SL);
	//printf("\n");
	//SListPopFront(&SL);      
	//SListPrint(SL);
	//printf("\n");
	//SListPopFront(&SL);      
	//SListPrint(SL); 
	//printf("\n");
	//SListPopFront(&SL);      
	//SListPrint(SL);
	//printf("\n")£»
	//SListPopFront(&SL);      
	//SListPrint(SL);
	//printf("\n");
	//SListPopFront(&SL);      
	//SListPrint(SL);
	//printf("\n");
	//SListPopFront(&SL);      
	//SListPrint(SL);
	//printf("\n");
	printf("%d", SListFind(SL,9)->data);   //ÕÒ
	return 0;
}