#include <iostream>
#include <stdlib.h>
#include <conio.h>
#include <time.h>
using namespace std;

//Dinh nghia kieu cua 1 phan tu trong Danh sach lien ket
struct NODE
{
int data;
NODE *pNext;
};
//Kieu danh sach lien ket
struct LIST
{
NODE *pHead;
NODE *pTail;
};

//khai bao prototype
NODE* GetNode(int x); //Tao 1 phan tu
void Init(LIST &l); //Khoi tao danh sach
void PrintList(LIST l); //Xuat danh sach
void InsertHead(LIST &l, int x); //Them 1 phan tu vao dau danh sach
void InsertTail(LIST &l, int x); //Them 1 phan tu vao cuoi danh sach
void InsertAfter(LIST &l,int x,int y); //Chen phan tu x vao sau phan tu y trong danh sach
NODE *Search(LIST l, int x); //Tim kiem 1 phan tu
void RemoveHead(LIST &l); //Xoa phan tu dau danh sach
void RemoveTail(LIST &l); //Xoa phan tu cuoi danh sach
void RemoveElement(LIST &l,int x); //Xoa 1 phan tu x co trong danh sach
void RemoveList(LIST &l); //Huy toan bo danh sach dang co
int main()
{
LIST l;
int chon,x,y;
Init(l);
do {
cout<<"\nDSLK hien dang co nhu sau: \n\n";
PrintList(l);
cout<<"\n\n\t BAN HAY CHON CAC THAO TAC TREN DSLK DUOI DAY\n\n";
cout<<"1 : Tao mot danh sach lien ket moi \n";
cout<<"2 : Them phan tu vao dau danh sach \n";
cout<<"3 : Them phan tu vao cuoi danh sach \n";
cout<<"4 : Them mot phan tu vao phia sau mot pt nao do \n";
cout<<"5 : Tim kiem mot phan tu co trong DSLK \n";
cout<<"6 : Xoa phan tu dau danh sach \n";
cout<<"7 : Xoa phan tu cuoi danh sach \n";
cout<<"8 : Xoa mot phan tu co trong danh sach \n";
cout<<"9 : Huy toan bo danh sach dang co \n";
cout<<"0 : Thoat khoi chuong trinh\n\n";
cout<<"Ban hay nhap chuc nang: ";
cin>>chon;
switch(chon)
{
case 1:
Init(l);
break;
case 2:

cout<<"Ban hay nhap so x muon them vao dau DSLK: ";

cin>>x;
InsertHead(l,x);
break;
case 3:

cout<<"Ban hay nhap so x muon them vao cuoi DSLK: ";

cin>>x;
InsertTail(l,x);
break;
case 4:
cout<<"\nBan hay nhap so x muon them vao danh sach : ";
cin>>x;
cout<<"\nChon so y nao do co trong danh sach : ";
cin>>y;
InsertAfter(l,x,y);
break;
case 5:

cout<<"\nBan hay nhap so x muon tim kiem trong danh sach: ";

cin>>x;
if(Search(l,x)==NULL)

cout<<"Ko tim thay "<<x<<" trong danh sach! \n";

else

cout<<"Tim thay "<<x<<" trong danh sach! \n";

getch();
break;
case 6:RemoveHead(l);
break;
case 7:

RemoveTail(l);
break;
case 8:
cout<<"\nBan hay nhap so x muon xoa khoi danh sach: \n";
cin>>x;

RemoveElement(l,x);

break;
case 9:

RemoveList(l);
break;

}
}while(chon!=0);
}//end main()

//Tao 1 phan tu
NODE* GetNode(int x)
{
NODE *p;
p = new NODE;
if (p==NULL)
{

cout<<"Khong du bo nho";

return NULL;
}
p->data = x;
p->pNext = NULL;
return p;
}
//Khoi tao danh sach
void Init(LIST &l)
{
srand(time(0));
l.pHead = l.pTail = NULL;
int n,so;
cout<<"\nBan hay nhap so luong phan tu muon co trong DSLK: ";
cin>>n;
for(int i=0;i<n;i++)
{
so=rand()%100;
InsertHead(l,so);
}
}
//Xuat danh sach
void PrintList(LIST l) {
if(l.pHead==NULL)
{
cout<<"\nDanh sach rong!\n";
return;

}
NODE *p;
p=l.pHead;
while(p!=NULL)
{
cout<<p
->data;
if(p!=l.pTail)
cout<<"-> ";
p=p->pNext;

}
}
//Them 1 phan tu vao dau danh sach
void InsertHead(LIST &l, int x) {
NODE *p= GetNode(x);
if (p == NULL)
return
;

if (l.pHead == NULL) //Xet truong hop danh sach dang rong
l.pHead = l.pTail = p;
else {
p
->pNext = l.pHead;
l.pHead = p;
}
}
//Them 1 phan tu vao cuoi danh sach
void InsertTail(LIST &l, int x) {
NODE* p= GetNode(x);
if (p == NULL)
return
;
if (l.pHead==NULL)
l.pHead = l.pTail = p;
else {
l.pTail
->pNext = p;
l.pTail = p;
}
}
//Chen phan tu x vao sau phan tu y trong danh sach
void InsertAfter(LIST &l,int x,int y) {
NODE *p,*q;
p=GetNode(x);
if(p==NULL)
return;
//Tim vi tri cua y => vi tri tim dc la q
q = l.pHead;
while((q!= NULL)&&(q->data != y))
q = q->pNext;
//Chen p sau q
if (q!=NULL)
{
p->pNext = q->pNext;
q->pNext = p;
if(q == l.pTail) //xet truong hop y dung cuoi danh sach
l.pTail = p;

}
else if (l.pHead == NULL) //Xet truong hop danh sach dang rong (ko tim thay y)

l.pHead = l.pTail = p;
else //ko tim thay y thi chen vao dau danh sach luon

{

p->pNext = l.pHead;
l.pHead = p;

}

}
//Tim kiem 1 phan tu
NODE *Search(LIST l, int x)
{
NODE *p;
p = l.pHead;
while((p!= NULL)&&(p->data != x))
p = p->pNext;
return p;
}
//Xoa phan tu dau danh sach
void RemoveHead(LIST &l)
{
NODE *p;
if(l.pHead!=NULL)
{

p=l.pHead;
l.pHead=l.pHead->pNext;
if(l.pHead==NULL)
l.pTail=NULL;

delete p;
}
}
//Xoa phan tu cuoi danh sach
void RemoveTail(LIST &l)
{
NODE *p=l.pHead;
if(l.pHead!=NULL)
{

if(p==l.pTail) //xet truong hop co 1 pt

l.pHead=l.pTail=NULL;
else
{

//Tim p dung truoc pTail
while(p->pNext!=l.pTail)
p=p->pNext;
//Chuan bi xoa pt cuoi danh sach
l.pTail=p;
p=p->pNext;
l.pTail->pNext=NULL;

}
delete p;
}
}
//Xoa 1 phan tu x co trong danh sach
void RemoveElement(LIST &l,int x)
{
NODE *p=l.pHead;
NODE *q=p;
//Tim p la phan tu co x, Tim q dung truoc p
while((p!=NULL)&&(p->data!=x))
{
q=p;
p=p->pNext;
}
if(p==NULL)
{
cout<<"\nKhong co "<<x<<" trong danh sach!";

getch();
}
else //p la phan tu se xoa
{
//Chuan bi de xoa p
q->pNext = p->pNext;

if(p==l.pHead) //xet truong hop x dung dau danh sach

l.pHead=l.pHead->pNext;

if(p==l.pTail) //xet truong hop x dung cuoi danh sach

l.pTail=q;

if((p==l.pHead)&&(p==l.pTail)) //xet truong hop chi con 1 pt
l.pHead=l.pTail=NULL;

delete p;
}
}
//Huy toan bo danh sach dang co
void RemoveList(LIST &l)
{
NODE *p;
while(l.pHead!=NULL)
{
p=l.pHead;
l.pHead=p->pNext;
delete p;
}
l.pTail=NULL;
}
