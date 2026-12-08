#include "circularlist.h"

// Membuat list kosong
void CreateList(List &L)
{
    L.First = Nil;
}

// Alokasi node
address alokasi(infotype x)
{
    address P = new ElmList;

    if (P != Nil)
    {
        P->info = x;
        P->next = Nil;
    }

    return P;
}

// Dealokasi node
void dealokasi(address &P)
{
    if (P != Nil)
    {
        delete P;
        P = Nil;
    }
}

// Insert First
void insertFirst(List &L, address P)
{
    if (P == Nil)
        return;

    if (L.First == Nil)
    {
        L.First = P;
        P->next = P;
    }
    else
    {
        address Last = L.First;

        while (Last->next != L.First)
        {
            Last = Last->next;
        }

        P->next = L.First;
        Last->next = P;
        L.First = P;
    }
}

// Insert After
void insertAfter(List &L, address Prec, address P)
{
    if (L.First == Nil || Prec == Nil || P == Nil)
        return;

    address Q = L.First;

    do
    {
        if (Q == Prec)
        {
            P->next = Prec->next;
            Prec->next = P;
            return;
        }

        Q = Q->next;
    }
    while (Q != L.First);
}

// Insert Last
void insertLast(List &L, address P)
{
    if (P == Nil)
        return;

    if (L.First == Nil)
    {
        insertFirst(L, P);
    }
    else
    {
        address Last = L.First;

        while (Last->next != L.First)
        {
            Last = Last->next;
        }

        Last->next = P;
        P->next = L.First;
    }
}

// Delete First
void deleteFirst(List &L, address &P)
{
    if (L.First == Nil)
    {
        P = Nil;
        return;
    }

    P = L.First;

    if (L.First->next == L.First)
    {
        L.First = Nil;
    }
    else
    {
        address Last = L.First;

        while (Last->next != L.First)
        {
            Last = Last->next;
        }

        L.First = L.First->next;
        Last->next = L.First;
    }

    P->next = Nil;
}

// Delete After
void deleteAfter(List &L, address Prec, address &P)
{
    P = Nil;

    if (L.First == Nil || Prec == Nil)
        return;

    address Q = L.First;

    do
    {
        if (Q == Prec)
        {
            if (Prec->next == L.First)
            {
                deleteFirst(L, P);
            }
            else
            {
                P = Prec->next;
                Prec->next = P->next;
                P->next = Nil;
            }

            return;
        }

        Q = Q->next;
    }
    while (Q != L.First);
}

// Delete Last
void deleteLast(List &L, address &P)
{
    if (L.First == Nil)
    {
        P = Nil;
        return;
    }

    if (L.First->next == L.First)
    {
        deleteFirst(L, P);
    }
    else
    {
        address Last = L.First;
        address Prec = Nil;

        while (Last->next != L.First)
        {
            Prec = Last;
            Last = Last->next;
        }

        P = Last;
        Prec->next = L.First;
        P->next = Nil;
    }
}

// Find berdasarkan NIM
address findElm(List L, infotype x)
{
    if (L.First == Nil)
        return Nil;

    address P = L.First;

    do
    {
        if (P->info.nim == x.nim)
            return P;

        P = P->next;
    }
    while (P != L.First);

    return Nil;
}

// Print seluruh data
void printInfo(List L)
{
    if (L.First == Nil)
    {
        cout << "List kosong." << endl;
        return;
    }

    address P = L.First;
    int i = 1;

    do
    {
        cout << "Mahasiswa ke-" << i << endl;
        cout << "Nama           : " << P->info.nama << endl;
        cout << "NIM            : " << P->info.nim << endl;
        cout << "Jenis Kelamin  : " << P->info.jenis_kelamin << endl;
        cout << "IPK            : " << P->info.ipk << endl;
        cout << "------------------------" << endl;

        P = P->next;
        i++;
    }
    while (P != L.First);
}