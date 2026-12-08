#include "mll.h"

int main()
{
    listinduk L;
    listanak A;

    address P, Prec;
    address_anak C;

    CreateList(L);
    CreateListAnak(A);

    cout << "=== INSERT PARENT ===" << endl;

    P = alokasi(10);
    insertFirst(L, P);

    P = alokasi(20);
    insertLast(L, P);

    P = alokasi(30);
    insertLast(L, P);

    cout << "=== INSERT AFTER PARENT ===" << endl;

    Prec = findElm(L, 20);
    P = alokasi(25);
    insertAfter(L, P, Prec);

    cout << "=== INSERT CHILD ===" << endl;

    C = alokasiAnak(101);
    insertFirstAnak(Prec->lanak, C);

    C = alokasiAnak(102);
    insertLastAnak(Prec->lanak, C);

    C = alokasiAnak(103);
    insertLastAnak(Prec->lanak, C);

    cout << "=== DATA MULTI LINKED LIST ===" << endl;
    printInfo(L);

    cout << "Jumlah Parent : " << nbList(L) << endl;
    cout << "Jumlah Child Parent 20 : "
         << nbListAnak(Prec->lanak) << endl;

    cout << "=== DELETE CHILD ===" << endl;

    C = Nil;
    delFirstAnak(Prec->lanak, C);
    dealokasiAnak(C);

    printInfo(L);

    cout << "=== DELETE PARENT 25 ===" << endl;
    delP(L, 25);

    printInfo(L);

    cout << "=== DELETE SEMUA LIST ===" << endl;
    delAll(L);

    cout << "Program selesai." << endl;

    return 0;
}