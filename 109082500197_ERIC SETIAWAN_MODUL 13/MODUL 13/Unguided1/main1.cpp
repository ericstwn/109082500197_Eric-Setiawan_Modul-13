#include "multilist.h"

int main() {
    listinduk L;
    CreateList(L);

    address P1 = alokasi(10);
    address P2 = alokasi(20);
    address P3 = alokasi(30);

    insertFirst(L, P1);
    insertLast(L, P3);
    insertAfter(L, P2, P1);

    insertFirstAnak(P1->lanak, alokasiAnak(101));
    insertLastAnak(P1->lanak, alokasiAnak(103));
    insertAfterAnak(P1->lanak, alokasiAnak(102), findElm(P1->lanak, 101));

    insertLastAnak(P2->lanak, alokasiAnak(201));
    insertLastAnak(P3->lanak, alokasiAnak(301));
    insertLastAnak(P3->lanak, alokasiAnak(302));

    cout << "=== Kondisi Awal ===" << endl;
    printInfo(L);
    cout << "Jumlah Induk: " << nbList(L) << endl;
    cout << "Jumlah Anak Induk 10: " << nbListAnak(P1->lanak) << endl;

    delPAnak(P1->lanak, 102);
    delP(L, 20);

    cout << "\n=== Setelah Delete ===" << endl;
    printInfo(L);

    delAll(L);
    cout << "\n=== Setelah delAll ===" << endl;
    printInfo(L);

    return 0;
}