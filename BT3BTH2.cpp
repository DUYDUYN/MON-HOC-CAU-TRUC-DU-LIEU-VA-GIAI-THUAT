#include <iostream>
#include <conio.h>
#include <time.h>
#include <cstdlib>
struct NODE {
    int data;
    NODE *pNext;
};

struct LIST {
    NODE *pHead;
    NODE *pTail;
};

NODE* GetNode(int x) {
    NODE *p = new NODE;
    if (p == NULL) {
        std::cout << "Khong du bo nho";
        return NULL;
    }
    p->data = x;
    p->pNext = NULL;
    return p;
}

void Int(LIST &l) {
    srand(time(0));
    l.pHead = l.pTail = NULL;
    int n, so;
    std::cout << "Ban hay nhap so luong phan tu muon co trong DSLK: ";
    std::cin >> n;
    for (int i = 0; i < n; i++) {
        so = rand() % 100;
        void InsertHead(LIST &l,int so);
    }
}

void PrintList(LIST l) {
    if (l.pHead == NULL) {
        std::cout << "\nDanh sach rong!\n";
        return;
    }

    NODE *p;
    p = l.pHead;
    while (p != NULL) {
        std::cout << p->data;
        if (p != l.pTail)
            std::cout << "-> ";
        p = p->pNext;
    }
}

void InsertHead(LIST &l, int x) {
    NODE *p = GetNode(x);
    if (p == NULL)
        return;

    if (l.pHead == NULL)
        l.pHead = l.pTail = p;
    else {
        p->pNext = l.pHead;
        l.pHead = p;
    }
}

void InsertTail(LIST &l, int x) {
    NODE* p = GetNode(x);
    if (p == NULL)
        return;
    if (l.pHead == NULL)
        l.pHead = l.pTail = p;
    else {
        l.pTail->pNext = p;
        l.pTail = p;
    }
}

void InsertAfter(LIST &l, int x, int y) {
    NODE *p, *q;
    p = GetNode(x);
    if (p == NULL)
        return;
    q = l.pHead;
    while ((q != NULL) && (q->data != y))
        q = q->pNext;

    if (q != NULL) {
        p->pNext = q->pNext;
        q->pNext = p;
        if (q == l.pTail)
            l.pTail = p;
    }
    else if (l.pHead == NULL)
        l.pHead = l.pTail = p;
    else {
        p->pNext = l.pHead;
        l.pHead = p;
    }
}

NODE* Search(LIST l, int x) {
    NODE *p;
    p = l.pHead;
    while ((p != NULL) && (p->data != x))
        p = p->pNext;
    return p;
}

void RemoveHead(LIST &l) {
    NODE *p;
    if (l.pHead != NULL) {
        p = l.pHead;
        l.pHead = l.pHead->pNext;
        if (l.pHead == NULL)
            l.pTail = NULL;

        delete p;
    }
}

void RemoveTail(LIST &l) {
    NODE *p = l.pHead;
    if (l.pHead != NULL) {
        if (p == l.pTail)
            l.pHead = l.pTail = NULL;
        else {
            while (p->pNext != l.pTail)
                p = p->pNext;
            l.pTail = p;
            p = p->pNext;
            l.pTail->pNext = NULL;
        }
        delete p;
    }
}

void RemoveElement(LIST &l, int x) {
    NODE *p = l.pHead;
    NODE *q = p;
    while ((p != NULL) && (p->data != x)) {
        q = p;
        p = p->pNext;
    }
    if (p == NULL) {
        std::cout << "\nKhong co " << x << " trong danh sach!";
        getch();
    }
    else {
        q->pNext = p->pNext;
        if (p == l.pHead)
            l.pHead = l.pHead->pNext;

        if (p == l.pTail)
            l.pTail = q;

        if ((p == l.pHead) && (p == l.pTail))
            l.pHead = l.pTail = NULL;

        delete p;
    }
}

void RemoveList(LIST &l) {
    NODE *p;
    while (l.pHead != NULL) {
        p = l.pHead;
        l.pHead = p->pNext;
        delete p;
    }
    l.pTail = NULL;
}

int main() {
    LIST l;
    int chon, x, y;
    Int(l);
    do {
        std::cout << "\nDSLK hien dang co nhu sau: \n\n";
        PrintList(l);
        std::cout << "\n\n\t BAN HAY CHON CAC THAO TAC TREN DSLK DUOI DAY\n\n";
        std::cout << "1 : Tao mot danh sach lien ket moi \n";
        std::cout << "2 : Them phan tu vao dau danh sach \n";
        std::cout << "3 : Them phan tu vao cuoi danh sach \n";
        std::cout << "4 : Them mot phan tu vao phia sau mot pt nao do \n";
        std::cout << "5 : Tim kiem mot phan tu co trong DSLK \n";
        std::cout << "6 : Xoa phan tu dau danh sach \n";
        std::cout << "7 : Xoa phan tu cuoi danh sach \n";
        std::cout << "8 : Xoa mot phan tu co trong danh sach \n";
        std::cout << "9 : Huy toan bo danh sach dang co \n";
        std::cout << "0 : Thoat khoi chuong trinh\n\n";
        std::cout << "Ban hay nhap chuc nang: ";
        std::cin >> chon;
        switch (chon) {
            case 1:
                RemoveList(l);
                break;
            case 2:
                std::cout << "Ban hay nhap so x muon them vao dau DSLK: ";
                std::cin >> x;
                InsertHead(l, x);
                break;
            case 3:
                std::cout << "Ban hay nhap so x muon them vao cuoi DSLK: ";
                std::cin >> x;
                InsertTail(l, x);
                break;
            case 4:
                std::cout << "\nBan hay nhap so x muon them vao danh sach : ";
                std::cin >> x;
                std::cout << "\nChon so y nao do co trong danh sach : ";
                std::cin >> y;
                InsertAfter(l, x, y);
                break;
            case 5:
                std::cout << "\nBan hay nhap so x muon tim kiem trong danh sach: ";
                std::cin >> x;
                if (Search(l, x) == NULL)
                    std::cout << "Ko tim thay " << x << " trong danh sach! \n";
                else
                    std::cout << "Tim thay " << x << " trong danh sach! \n";
                getch();
                break;
            case 6:
                RemoveHead(l);
                break;
            case 7:
                RemoveTail(l);
                break;
            case 8:
                std::cout << "\nBan hay nhap so x muon xoa khoi danh sach: \n";
                std::cin >> x;
                RemoveElement(l, x);
                break;
            case 9:
                RemoveList(l);
                break;
        }
    } while (chon != 0);

    return 0;
}

