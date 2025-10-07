#include "Singlylist.h"
#include <iostream>
using namespace std;

void CreateList(List &L) {
    L.First = Nil;
}

address alokasi(infotype x) {
    address P = new Elmlist;
        P->info = x;
        P->next = Nil;
    return P;
}

void dealokasi(address &P) {
    delete P;
}

void insertFirst (List &L, address P) {
    P->next = L.First;
    L.First = P;
}

void printInfo (List L) {
    address p = L.First;
    if (p == Nil) {
        cout << "List Kosong" << endl;
    } else {
        while (p != Nil) {
            cout << p->info << " ";
            p = p->next;
        }
        cout << endl;
    }
    
}