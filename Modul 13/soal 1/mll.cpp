#include "mll.h"

bool ListEmpty(listinduk L)
{
    return L.first == Nil;
}

bool ListEmptyAnak(listanak L)
{
    return L.first == Nil;
}

void CreateList(listinduk &L)
{
    L.first = Nil;
    L.last = Nil;
}

void CreateListAnak(listanak &L)
{
    L.first = Nil;
    L.last = Nil;
}

address alokasi(infotypeinduk X)
{
    address P = new elemen_list_induk;

    if (P != Nil)
    {
        P->info = X;
        P->next = Nil;
        P->prev = Nil;
        CreateListAnak(P->lanak);
    }

    return P;
}

address_anak alokasiAnak(infotypeanak X)
{
    address_anak P = new elemen_list_anak;

    if (P != Nil)
    {
        P->info = X;
        P->next = Nil;
        P->prev = Nil;
    }

    return P;
}

void dealokasi(address P)
{
    if (P != Nil)
    {
        delete P;
    }
}

void dealokasiAnak(address_anak P)
{
    if (P != Nil)
    {
        delete P;
    }
}

address findElm(listinduk L, infotypeinduk X)
{
    address P = L.first;

    while (P != Nil)
    {
        if (P->info == X)
        {
            return P;
        }

        P = P->next;
    }

    return Nil;
}

address_anak findElm(listanak L, infotypeanak X)
{
    address_anak P = L.first;

    while (P != Nil)
    {
        if (P->info == X)
        {
            return P;
        }

        P = P->next;
    }

    return Nil;
}

bool fFindElm(listinduk L, address P)
{
    address Q = L.first;

    while (Q != Nil)
    {
        if (Q == P)
        {
            return true;
        }

        Q = Q->next;
    }

    return false;
}

bool fFindElmanak(listanak L, address_anak P)
{
    address_anak Q = L.first;

    while (Q != Nil)
    {
        if (Q == P)
        {
            return true;
        }

        Q = Q->next;
    }

    return false;
}

address findBefore(listinduk L, address P)
{
    address Q = L.first;

    if (Q == Nil || Q == P)
    {
        return Nil;
    }

    while (Q != Nil)
    {
        if (Q->next == P)
        {
            return Q;
        }

        Q = Q->next;
    }

    return Nil;
}

address_anak findBeforeAnak(listanak L, infotypeinduk X, address_anak P)
{
    address_anak Q = L.first;

    if (Q == Nil || Q == P)
    {
        return Nil;
    }

    while (Q != Nil)
    {
        if (Q->next == P)
        {
            return Q;
        }

        Q = Q->next;
    }

    return Nil;
}

void insertFirst(listinduk &L, address P)
{
    if (P == Nil)
    {
        return;
    }

    if (ListEmpty(L))
    {
        L.first = P;
        L.last = P;
    }
    else
    {
        P->next = L.first;
        P->prev = Nil;
        L.first->prev = P;
        L.first = P;
    }
}

void insertAfter(listinduk &L, address P, address Prec)
{
    if (P == Nil || Prec == Nil)
    {
        return;
    }

    if (!fFindElm(L, Prec))
    {
        return;
    }

    if (Prec == L.last)
    {
        insertLast(L, P);
    }
    else
    {
        P->next = Prec->next;
        P->prev = Prec;
        Prec->next->prev = P;
        Prec->next = P;
    }
}

void insertLast(listinduk &L, address P)
{
    if (P == Nil)
    {
        return;
    }

    if (ListEmpty(L))
    {
        L.first = P;
        L.last = P;
    }
    else
    {
        P->prev = L.last;
        P->next = Nil;
        L.last->next = P;
        L.last = P;
    }
}

void insertFirstAnak(listanak &L, address_anak P)
{
    if (P == Nil)
    {
        return;
    }

    if (ListEmptyAnak(L))
    {
        L.first = P;
        L.last = P;
    }
    else
    {
        P->next = L.first;
        P->prev = Nil;
        L.first->prev = P;
        L.first = P;
    }
}

void insertAfterAnak(listanak &L, address_anak P, address_anak Prec)
{
    if (P == Nil || Prec == Nil)
    {
        return;
    }

    if (!fFindElmanak(L, Prec))
    {
        return;
    }

    if (Prec == L.last)
    {
        insertLastAnak(L, P);
    }
    else
    {
        P->next = Prec->next;
        P->prev = Prec;
        Prec->next->prev = P;
        Prec->next = P;
    }
}

void insertLastAnak(listanak &L, address_anak P)
{
    if (P == Nil)
    {
        return;
    }

    if (ListEmptyAnak(L))
    {
        L.first = P;
        L.last = P;
    }
    else
    {
        P->prev = L.last;
        P->next = Nil;
        L.last->next = P;
        L.last = P;
    }
}

void delFirst(listinduk &L, address &P)
{
    if (ListEmpty(L))
    {
        P = Nil;
        return;
    }

    P = L.first;

    if (L.first == L.last)
    {
        L.first = Nil;
        L.last = Nil;
    }
    else
    {
        L.first = L.first->next;
        L.first->prev = Nil;
    }

    P->next = Nil;
    P->prev = Nil;
}

void delLast(listinduk &L, address &P)
{
    if (ListEmpty(L))
    {
        P = Nil;
        return;
    }

    P = L.last;

    if (L.first == L.last)
    {
        L.first = Nil;
        L.last = Nil;
    }
    else
    {
        L.last = L.last->prev;
        L.last->next = Nil;
    }

    P->next = Nil;
    P->prev = Nil;
}

void delAfter(listinduk &L, address &P, address Prec)
{
    P = Nil;

    if (ListEmpty(L) || Prec == Nil)
    {
        return;
    }

    if (!fFindElm(L, Prec))
    {
        return;
    }

    if (Prec->next == Nil)
    {
        return;
    }

    P = Prec->next;
    Prec->next = P->next;

    if (P == L.last)
    {
        L.last = Prec;
    }
    else
    {
        P->next->prev = Prec;
    }

    P->next = Nil;
    P->prev = Nil;
}

void delP(listinduk &L, infotypeinduk X)
{
    address P = findElm(L, X);

    if (P == Nil)
    {
        return;
    }

    if (P == L.first)
    {
        delFirst(L, P);
    }
    else if (P == L.last)
    {
        delLast(L, P);
    }
    else
    {
        address Prec = findBefore(L, P);
        delAfter(L, P, Prec);
    }

    while (!ListEmptyAnak(P->lanak))
    {
        address_anak C;
        delFirstAnak(P->lanak, C);
        dealokasiAnak(C);
    }

    dealokasi(P);
}

void delFirstAnak(listanak &L, address_anak &P)
{
    if (ListEmptyAnak(L))
    {
        P = Nil;
        return;
    }

    P = L.first;

    if (L.first == L.last)
    {
        L.first = Nil;
        L.last = Nil;
    }
    else
    {
        L.first = L.first->next;
        L.first->prev = Nil;
    }

    P->next = Nil;
    P->prev = Nil;
}

void delLastAnak(listanak &L, address_anak &P)
{
    if (ListEmptyAnak(L))
    {
        P = Nil;
        return;
    }

    P = L.last;

    if (L.first == L.last)
    {
        L.first = Nil;
        L.last = Nil;
    }
    else
    {
        L.last = L.last->prev;
        L.last->next = Nil;
    }

    P->next = Nil;
    P->prev = Nil;
}

void delAfterAnak(listanak &L, address_anak &P, address_anak Prec)
{
    P = Nil;

    if (ListEmptyAnak(L) || Prec == Nil)
    {
        return;
    }

    if (!fFindElmanak(L, Prec))
    {
        return;
    }

    if (Prec->next == Nil)
    {
        return;
    }

    P = Prec->next;
    Prec->next = P->next;

    if (P == L.last)
    {
        L.last = Prec;
    }
    else
    {
        P->next->prev = Prec;
    }

    P->next = Nil;
    P->prev = Nil;
}

void delPAnak(listanak &L, infotypeanak X)
{
    address_anak P = findElm(L, X);

    if (P == Nil)
    {
        return;
    }

    if (P == L.first)
    {
        delFirstAnak(L, P);
    }
    else if (P == L.last)
    {
        delLastAnak(L, P);
    }
    else
    {
        address_anak Prec = findBeforeAnak(L, X, P);
        delAfterAnak(L, P, Prec);
    }

    dealokasiAnak(P);
}

void printInfo(listinduk L)
{
    address P = L.first;

    while (P != Nil)
    {
        cout << "Parent : " << P->info << endl;
        cout << "Child :" << endl;

        printInfoAnak(P->lanak);

        cout << "------------------------" << endl;

        P = P->next;
    }
}

int nbList(listinduk L)
{
    int jumlah = 0;
    address P = L.first;

    while (P != Nil)
    {
        jumlah++;
        P = P->next;
    }

    return jumlah;
}

void printInfoAnak(listanak L)
{
    address_anak P = L.first;

    while (P != Nil)
    {
        cout << "  Child : " << P->info << endl;
        P = P->next;
    }
}

int nbListAnak(listanak L)
{
    int jumlah = 0;
    address_anak P = L.first;

    while (P != Nil)
    {
        jumlah++;
        P = P->next;
    }

    return jumlah;
}

void delAll(listinduk &L)
{
    while (!ListEmpty(L))
    {
        address P;
        delFirst(L, P);

        while (!ListEmptyAnak(P->lanak))
        {
            address_anak C;
            delFirstAnak(P->lanak, C);
            dealokasiAnak(C);
        }

        dealokasi(P);
    }
}