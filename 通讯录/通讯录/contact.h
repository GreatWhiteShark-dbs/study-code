#pragma once

#define MAX 100
#define name_MAX 20
#define number_MAX 12
#define sex_MAX 4
#define address_MAX 20

//数据
typedef struct PeoInfo
{
	char name[name_MAX];      //姓名
	char number[number_MAX];  //号码
	char sex[sex_MAX];        //性别
	char address[address_MAX];//地址
	int age;                  //年龄
}PeoInfo;

//顺序表储存
typedef struct Contact
{
	PeoInfo* data;
	int sz;
}Contact;

//初始化
void InitCon(Contact* pc);

//增加联系人
void Add(Contact* pc, int max);

//打印联系人
void Pin(Contact* pc, int max);


void Delete(Contact* pc, int max);
