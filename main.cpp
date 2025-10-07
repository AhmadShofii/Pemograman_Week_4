#include <iostream>
#include "Singlylist.h"
#include <cstdlib>

using namespace std;

int main () {
    List L;
    address P1, P2, P3, P4, P5;
    CreateList(L);

    P1 = alokasi(10);
    insertFirst(L, P1);
    P2 = alokasi(20);
    insertFirst(L, P2);
    P3 = alokasi(30);
    insertFirst(L, P3);
    P4 = alokasi(40);
    insertFirst(L, P4);
    P5 = alokasi(50);
    insertFirst(L, P5);

    system("pause");
    return 0;
}