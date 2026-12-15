#pragma once
#include<iostream>
using namespace std;

//10.5
void deplaseazaDreapta(int v[], int pozitieInceput, int pozitie)
{
    if (pozitie <= pozitieInceput)
    {
        return;
    }

    v[pozitie] = v[pozitie - 1];

    deplaseazaDreapta(
        v, pozitieInceput, pozitie - 1);
}

int interclasareRec(
    int v[], int i, int mij, int j, int dr)
{
    if (i > mij || j > dr)
    {
        return 0;
    }

    if (v[i] <= v[j])
    {
        return interclasareRec(
            v, i + 1, mij, j, dr);
    }

    int valoare = v[j];
    int numar = mij - i + 1;

    deplaseazaDreapta(v, i, j);
    v[i] = valoare;

    return numar + interclasareRec(
        v, i + 1, mij + 1, j + 1, dr);
}

int interclasareInversiuni(int v[], int st, int mij, int dr)
{
    return interclasareRec(
        v, st, mij, mij + 1, dr);
}

int inversiuni(int v[], int st, int dr)
{
    if (st >= dr)
    {
        return 0;
    }

    int mij = st + (dr - st) / 2;

    int numar = inversiuni(v, st, mij);
    numar += inversiuni(v, mij + 1, dr);
    numar += interclasareInversiuni(v, st, mij, dr);

    return numar;
}