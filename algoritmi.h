#ifndef ALGORITMI_H_INCLUDED
#define ALGORITMI_H_INCLUDED

#include <iostream>

using namespace std;


//factorial(0)=> n==0 true return 1
//factorial(1)=> n==0 false return 1*factorial(0)[] return 1
//factorial(2)=> n==0 false return 2*factorial(1)[] return 2
//factorial(3)=> n==0 false return 3*factorial(2)[] return 6
//factorial(4)=> n==0 false retrun 4*factorial(3)[] return 24
int factorial(int n)
{
    if (n == 0)
    {
        return 1;
    }

    return n * factorial(n - 1);
}

//putere(3,0)=>exp==0 true  return  1
//putere(3,1)=>exp==0 false return 3*putere(3,0)[]  return 3
//putere(3,2)=>exp==0 false return 3*putere(3,1)[]  return 9
//putere(3,3)=>exp==0 false return 3*putere(3,2)[]  return 27  
//putere(3,4)=>exp==0 false return 3*putere(3,3)[]  return 81
int putere(int baza, int exp)
{
  
    if (exp == 0)
    {
        return 1;
    }

    return baza * putere(baza, exp - 1);
}

//sumaCifre(0)   =>n==0 true return 0
//sumaCifre(1)   =>n==0 false return 1+sumacifre(0)[]   return 1
//sumaCifre(12)  =>n==0 false return 2+sumaCifre(1)[]   return 3
//sumaCifre(123) =>n==0 false return 3+sumaCifre(12)[]  return 6
//sumaCifre(1234)=>n==0 false return 4+sumaCifre(123)[] return 10
int sumaCifre(int n)
{
    
    if (n == 0)
    {
        return 0;
    }

    return n % 10 + sumaCifre(n / 10);
}


//nrCifre(1)   =>n<10 true return 1
//nrCifre(12)  =>n<10 false return 1+nrCifre(1)[]   return 2
//nrCifre(123) =>n<10 false return 1+nrCifre(12)[]  return 3
//nrCifre(1234)=>n<10 false return 1+nrCifre(123)[] return 4
int nrCifre(int n)
{
    if (n < 10)
    {
        return 1;
    }

    return 1 + nrCifre(n / 10);
}

//oglindit(0,24321)=>n==0 true return 24321
//oglindit(1,2432) =>n==0 false return oglindit(0,24321)[]  return 24321
//oglindit(12,234) =>n==0 false return oglindit(1,2432)[]   return 24321
//oglindit(123,24) =>n==0 false return oglindit(12,243)[]   return 24321
 //oglindit(1234,2)=>n==0 false return oglindit(123,24)[]   return 24321
int oglindit(int n, int r)
{
     
    if (n == 0)
    {
        return r;
    }

    return oglindit(n / 10, r * 10 + n % 10);
}



//oglindit(1234)=>return oglindit(1234,0)
int oglindit(int n)
{
    return oglindit(n, 0);
}

bool estePalindrom(int n)
{
    return n == oglindit(n);
}

//cmmdc(2,0)=>b==0 true return 2
//cmmdc(4,2)=>b==0 false return cmmdc(2,0)[]  return 2
//cmmdc(6,4)=>b==0 false return cmmdc(4,2)[]  return 2
//cmmdc(4,6)=> b==0 false return cmmdc(6,4)[] return 2
int cmmdc(int a, int b)
{
    
    if (b == 0)
    {
        return a;
    }

    return cmmdc(b, a % b);
}



//fib(0)=>n<2 
//fib(1)=> n<2 true return 1
//fib(2)=> n<2 false return fib(1)[] return 1+fib(0)[]  return 1
//fib(4)=>n<2 false return fib(3)[] 2+ fib(2)[]
int fib(int n)
{
     
    if (n < 2)
    {
        return n;
    }

    return fib(n - 1) + fib(n - 2);
}



//fibRapid(0,5,8)=>n==0 true return 5
//fibRapid(1,3,5)=>n==0 false return fibRapid(0,5,8)[]  return 5
//fibRapid(2,2,3)=>n==0 false return fibRapid(1,3,5)[]  return 5
//fibRapid(3,1,2)=>n==0 false return fibRapid(2,2,3)[]  return 5
//fibRapid(4,1,1)=>n==0 false return fibRapid(3,1,2)[]  return 5
//fibRapid(5,0,1)=>n==0 false return fibRapid(4,1,1)[]  return 5
int fibRapid(int n, int a, int b)
{
     
    if (n == 0)
    {
        return a;
    }

    return fibRapid(n - 1, b, a + b);
}

//numaratoareInversa(0)=> n>0 false                                                                 Ecran:5 4 3 2 1
//numaratoareInversa(1)=> n>0 true cout<< 1 numaratoareInversa(2)[]
//numaratoareInversa(2)=> n>0 true cout<< 2 numaratoareInversa(1)[] 
//numaratoareInversa(3)=> n>0 true cout<< 3 numaratoareInversa(2)[]  
//numaratoareInversa(4)=> n>0 true cout<< 4 numaratoareInversa(3)[]  
//numaratoareInversa(5)=> n>0 true cout<< 5 numaratoareInversa(4)[]  



//numaratoareInversa(0)=> n>0 false                                                                 Ecran:5 4 3 2 1 0 1 2 3 4
//numaratoareInversa(1)=> n>0 true cout<< 1 numaratoareInversa(2)[] cout<<0
//numaratoareInversa(2)=> n>0 true cout<< 2 numaratoareInversa(1)[] cout<<1
//numaratoareInversa(3)=> n>0 true cout<< 3 numaratoareInversa(2)[] cout<<2
//numaratoareInversa(4)=> n>0 true cout<< 4 numaratoareInversa(3)[] cout<<3 
//numaratoareInversa(5)=> n>0 true cout<< 5 numaratoareInversa(4)[] cout<<4                                                            
void numaratoareInversa(int n)
{
    if (n > 0)
    {
        cout << n << " ";
        numaratoareInversa(n - 1);
        cout << n - 1 << " ";
    }
}

//numaratoareDirecta(0)=> n>0 false                                             Ecran: 1 2 3
//numaratoareDirecta(1)=> n>0 true numaratoareDirecta(0)[] cout<<1
//numaratoareDirecta(2)=> n>0 true numaratoareDirecta(1)[] cout<<2
//numaratoareDirecta(3)=> n>0 true numaratoareDirecta(2)[] cout<<3
void numaratoareDirecta(int n)
{
    
    if (n > 0) {

        numaratoareDirecta(n - 1);
        cout << n << " ";
    }
}



//cifreInOrdine(0)=>n>0 false                                                Ecran: 4 7 2
//cifreInOrdine(4)=>n>0 true cifreInOrdine(0)[] cout<<4
//cifreInOrdine(47)=>n>0 true cifreInOrdine(4)[] cout<<7
//cifreInOrdine(472)=>n>0 true cifreInOrdine(47)[] cout<<2                                           
void cifreInOrdine(int n)
{
     
    if (n > 0)
    {
        cifreInOrdine(n / 10);
        cout << n % 10 << " ";
    }
}


//cifreInvers(0)=>n>0 false                                                  Ecran: 2 7 4
//cifreInvers(4)=>n>0 true cout<<4 cifreInvers(0)[]
//cifreInvers(47)=>n>0 true cout<<7 cifreInvers(4)[]
//cifreInvers(472)=>n>0 true cout<<2 cifreInvers(47)[]
void cifreInvers(int n)
{
    if (n > 0)
    {
        cout << n % 10 << " ";
        cifreInvers(n / 10);
    }
}


//afisareVector(v,0)=>n>0 false                                                 Ecran: 4 7 2
//afisareVector(v,1)=>n>0 true afisareVector(v,0)[] cout<<v[0]
//afisareVector(v,2)=>n>0 true afisareVector(v,1)[] cout<<v[1]
//afisareVector(v,3)=>n>0 true afisareVector(v,2)[] cout<<v[2]
void afisareVector(int v[], int n)
{
    if (n > 0)
    {
        afisareVector(v, n - 1);
        cout << v[n - 1] << " ";
    }
}



//sumaVector(v,0)=>n==0 true return 0                                           suma=13
//sumaVector(v,1)=>n==0 false return sumaVector(v,0)[]+v[0] return 4
//sumaVector(v,2)=>n==0 false return sumaVector(v,1)[]+v[1] return 11
//sumaVector(v,3)=>n==0 false return sumaVector(v,2)[]+v[2] return 13
int sumaVector(int v[], int n)
{
     
    if (n == 0)
    {
        return 0;
    }

    return sumaVector(v, n - 1) + v[n - 1];
}


//v={4,7,2}
//maximVector(v,1)=>n==1 true return v[0] return 4
//maximVector(v,2)=>n==1 false; maximVector(v,1)[] return max(4,7) return 7
//maximVector(v,3)=>n==1 false; maximVector(v,2)[] return max(7,2) return 7
int maximVector(int v[], int n)
{
    if (n == 1)
    {
        return v[0];
    }

    int maxim = maximVector(v, n - 1);
    if (v[n - 1] > maxim)
    {
        return v[n - 1];
    }

    return maxim;
}


//v={2,5,9,14,20}, x=14
//cautareBinara(v,0,4,14)=>st>dr false mij=2; v[2]<x true return cautareBinara(v,3,4,14)[]
//cautareBinara(v,3,4,14)=>st>dr false mij=3; v[3]==x true return 3
int cautareBinara(int v[], int st, int dr, int x)
{
    
    if (st > dr)
    {
        return -1;
    }

    int mij = st + (dr - st) / 2;
    if (v[mij] == x)
    {
        return mij;
    }
    if (v[mij] < x)
    {
        return cautareBinara(v, mij + 1, dr, x);
    }

    return cautareBinara(v, st, mij - 1, x);
}


//v={1,2,3,2,1}; st=0; dr=4
//estePalindromVector(v,0,4)=>st>=dr false; v[0]==v[4] true return estePalindromVector(v,1,3)[]
//estePalindromVector(v,1,3)=>st>=dr false; v[1]==v[3] true return estePalindromVector(v,2,2)[]
//estePalindromVector(v,2,2)=>st>=dr true return true
bool estePalindromVector(int v[], int st, int dr)
{
     
    if (st >= dr)
    {
        return true;
    }
    if (v[st] != v[dr])
    {
        return false;
    }

    return estePalindromVector(v, st + 1, dr - 1);
}



//v={3,8,1,6}
//maximInjumatatire(v,0,0)=>st==dr true return 3
//maximInjumatatire(v,1,1)=>st==dr true return 8
//maximInjumatatire(v,0,1)=>st==dr false; max(3,8) return 8
//maximInjumatatire(v,2,2)=>st==dr true return 1
//maximInjumatatire(v,3,3)=>st==dr true return 6
//maximInjumatatire(v,2,3)=>st==dr false; max(1,6) return 6
//maximInjumatatire(v,0,3)=>st==dr false; max(8,6) return 8
int maximInjumatatire(int v[], int st, int dr)
{
     
    if (st == dr)
    {
        return v[st];
    }

    int mij = (st + dr) / 2;
    int stanga = maximInjumatatire(v, st, mij);
    int dreapta = maximInjumatatire(v, mij + 1, dr);
    if (stanga > dreapta)
    {
        return stanga;
    }

    return dreapta;
}


//stanga={2,5}, dreapta={1,8}
//interclaseaza(0,0,1)=>2<=1 false aux[0]=1; j++
//interclaseaza(0,1,2)=>2<=8 true aux[1]=2; i++
//interclaseaza(1,1,3)=>5<=8 true aux[2]=5; i++
//interclaseaza: i>mij true aux[3]=8
//aux={1,2,5,8}
void interclaseaza(int v[], int aux[], int i, int j, int mij, int dr, int k)
{
    if (i > mij && j > dr)
    {
        return;
    }

    if (j > dr || (i <= mij && v[i] <= v[j]))
    {
        aux[k] = v[i];
        interclaseaza(v, aux, i + 1, j, mij, dr, k + 1);
    }
    else
    {
        aux[k] = v[j];
        interclaseaza(v, aux, i, j + 1, mij, dr, k + 1);
    }
}


//copiaza(v,aux,0,3)=>st<=dr true v[0]=aux[0] copiaza(v,aux,1,3)[]
//copiaza(v,aux,1,3)=>st<=dr true v[1]=aux[1] copiaza(v,aux,2,3)[]
//copiaza(v,aux,2,3)=>st<=dr true v[2]=aux[2] copiaza(v,aux,3,3)[]
//copiaza(v,aux,3,3)=>st<=dr true v[3]=aux[3] copiaza(v,aux,4,3)[]
//copiaza(v,aux,4,3)=>st<=dr false
void copiaza(int v[], int aux[], int st, int dr)
{
    if (st <= dr)
    {
        v[st] = aux[st];
        copiaza(v, aux, st + 1, dr);
    }
}


//v={5,2,8,1}                                                                                        Ecran: 1 2 5 8
//mergeSort(v,0,3)=>st>=dr false mij=1; mergeSort(v,0,1)[] mergeSort(v,2,3)[]
//mergeSort(v,0,1)=>st>=dr false mij=0; mergeSort(v,0,0)[] mergeSort(v,1,1)[] interclaseaza[]
//mergeSort(v,0,0)=>st>=dr true return
//mergeSort(v,1,1)=>st>=dr true return
//interclaseaza({5},{2})->{2,5}
//mergeSort(v,2,3)=>st>=dr false mij=2; mergeSort(v,2,2)[] mergeSort(v,3,3)[] interclaseaza[]
//mergeSort(v,2,2)=>st>=dr true return
//mergeSort(v,3,3)=>st>=dr true return
// 
//interclaseaza({8},{1})->{1,8}
//interclaseaza({2,5},{1,8})->{1,2,5,8}
void mergeSort(int v[], int st, int dr)
{
     
    if (st >= dr)
    {
        return;
    }

    int mij = (st + dr) / 2;
    mergeSort(v, st, mij);
    mergeSort(v, mij + 1, dr);

    int aux[100];
    interclaseaza(v, aux, st, mij + 1, mij, dr, st);
    copiaza(v, aux, st, dr);
}


//hanoi(2,'A','B','C')=>n>0 true hanoi(1,'A','C','B)[] cout<<disc 2: A->C hanoi(1,'B','A','C)[]     Ecran: disc 1: A->B; disc 2: A->C; disc 1: B->C
//hanoi(1,'A','C','B')=>n>0 true hanoi(0,'A','B','C)[] cout<<disc 1: A->B hanoi(0,'C','A','B)[]
//hanoi(1,'B','A','C')=>n>0 true hanoi(0,'B','C','A)[] cout<<disc 1: B->C hanoi(0,'A','B','C)[]
void hanoi(int n, char a, char b, char c)
{
     
    if (n > 0)
    {
        hanoi(n - 1, a, c, b);
        cout << "disc " << n << " : " << a << " -> " << c << endl;
        hanoi(n - 1, b, a, c);
    }
}

 
//main: suma=0; produs=1; sumaSiProdus(4738,suma,produs)                                          Rezultat: suma=22 produs=672
//sumaSiProdus(4738,0,1)=>n>0 true suma=8 produs=8 sumaSiProdus(473,8,8)[]
//sumaSiProdus(473,8,8)=>n>0 true suma=11 produs=24 sumaSiProdus(47,11,24)[]
//sumaSiProdus(47,11,24)=>n>0 true suma=18 produs=168 sumaSiProdus(4,18,168)[]
//sumaSiProdus(4,18,168)=>n>0 true suma=22 produs=672 sumaSiProdus(0,22,672)[]
//sumaSiProdus(0,22,672)=>n>0 false
void sumaSiProdus(int n, int& suma, int& produs)
{
     
    if (n > 0)
    {
        suma = suma + n % 10;
        produs = produs * (n % 10);
        sumaSiProdus(n / 10, suma, produs);
    }
}


//main: maxim=0; maximulCifrelor(4738,maxim)                                                      Rezultat: maxim=8
//maximulCifrelor(4738,0)=>n>0 true cifra=8 maxim=8 maximulCifrelor(473,8)[]
//maximulCifrelor(473,8)=>n>0 true cifra=3 maxim=8 maximulCifrelor(47,8)[]
//maximulCifrelor(47,8)=>n>0 true cifra=7 maxim=8 maximulCifrelor(4,8)[]
//maximulCifrelor(4,8)=>n>0 true cifra=4 maxim=8 maximulCifrelor(0,8)[]
//maximulCifrelor(0,8)=>n>0 false
void maximulCifrelor(int n, int& maxim)
{
    if (n > 0)
    {
        if (n % 10 > maxim)
        {
            maxim = n % 10;
        }
        maximulCifrelor(n / 10, maxim);
    }
}

void exemple()
{
    cout << "--- factorial / putere ---" << endl;
    cout << "factorial(5) = " << factorial(5) << endl;
    cout << "factorial(1) = " << factorial(1) << endl;
    cout << "factorial(0) = " << factorial(0) << endl;
    cout << "putere(2, 10) = " << putere(2, 10) << endl;
    cout << "putere(7, 1) = " << putere(7, 1) << endl;
    cout << "putere(7, 0) = " << putere(7, 0) << endl;

    cout << endl << "--- sumaCifre / nrCifre ---" << endl;
    cout << "4738 : suma " << sumaCifre(4738) << " , " << nrCifre(4738) << " cifre" << endl;
    cout << "7 : suma " << sumaCifre(7) << " , " << nrCifre(7) << " cifre" << endl;
    cout << "0 : suma " << sumaCifre(0) << " , " << nrCifre(0) << " cifre" << endl;
    cout << "10203 : suma " << sumaCifre(10203) << " , " << nrCifre(10203) << " cifre" << endl;

    cout << endl << "--- oglindit / estePalindrom ---" << endl;
    cout << "4738 : oglindit " << oglindit(4738) << endl;
    cout << "1200 : oglindit " << oglindit(1200) << endl;
    cout << "0 : oglindit " << oglindit(0) << endl;
    if (estePalindrom(1221))
    {
        cout << "1221 este palindrom" << endl;
    }
    if (estePalindrom(120) == false)
    {
        cout << "120 nu este palindrom" << endl;
    }

    cout << endl << "--- cmmdc ---" << endl;
    cout << "cmmdc(48, 18) = " << cmmdc(48, 18) << endl;
    cout << "cmmdc(7, 13) = " << cmmdc(7, 13) << endl;
    cout << "cmmdc(9, 9) = " << cmmdc(9, 9) << endl;
    cout << "cmmdc(5, 0) = " << cmmdc(5, 0) << endl;

    cout << endl << "--- fib / fibRapid ---" << endl;
    cout << "fib(0) = " << fib(0) << " , fib(1) = " << fib(1) << " , fib(12) = " << fib(12) << endl;
    cout << "fibRapid(0) = " << fibRapid(0, 0, 1) << " , fibRapid(1) = " << fibRapid(1, 0, 1) << " , fibRapid(12) = " << fibRapid(12, 0, 1) << endl;
    cout << "fibRapid(40) = " << fibRapid(40, 0, 1) << endl;

    cout << endl << "--- afisare inainte / dupa apel ---" << endl;
    cout << "numaratoareInversa(5) : ";
    numaratoareInversa(5);
    cout << endl << "numaratoareDirecta(5) : ";
    numaratoareDirecta(5);
    cout << endl << "cifreInOrdine(4738) : ";
    cifreInOrdine(4738);
    cout << endl << "cifreInvers(4738) : ";
    cifreInvers(4738);
    cout << endl << "numaratoareInversa(0) : ";
    numaratoareInversa(0);
    cout << "(nimic)" << endl;

    int v[] = { 4, 7, 2, 9, 6 };
    int unul[] = { 8 };

    cout << endl << "--- sumaVector / maximVector ---" << endl;
    afisareVector(v, 5);
    cout << ": suma " << sumaVector(v, 5) << " , maxim " << maximVector(v, 5) << endl;
    afisareVector(unul, 1);
    cout << ": suma " << sumaVector(unul, 1) << " , maxim " << maximVector(unul, 1) << endl;

    int o[] = { 2, 5, 9, 14, 20 };
    cout << endl << "--- cautareBinara ---" << endl;
    cout << "14 : pozitia " << cautareBinara(o, 0, 4, 14) << endl;
    cout << "2 : pozitia " << cautareBinara(o, 0, 4, 2) << endl;
    cout << "20 : pozitia " << cautareBinara(o, 0, 4, 20) << endl;
    cout << "7 : pozitia " << cautareBinara(o, 0, 4, 7) << endl;
    cout << "8 intr-un vector de un element : pozitia " << cautareBinara(unul, 0, 0, 8) << endl;

    int p1[] = { 1, 2, 3, 2, 1 };
    int p2[] = { 1, 2, 3, 4 };
    int p3[] = { 6, 6 };
    cout << endl << "--- estePalindromVector ---" << endl;
    cout << "1 2 3 2 1 : " << estePalindromVector(p1, 0, 4) << endl;
    cout << "1 2 3 4 : " << estePalindromVector(p2, 0, 3) << endl;
    cout << "6 6 : " << estePalindromVector(p3, 0, 1) << endl;
    cout << "8 : " << estePalindromVector(unul, 0, 0) << endl;

    int d[] = { 3, 8, 1, 6, 5 };
    int s[] = { 5, 2, 8, 1, 9, 3, 7 };
    cout << endl << "--- maximInjumatatire / mergeSort ---" << endl;
    cout << "maxim 3 8 1 6 5 : " << maximInjumatatire(d, 0, 4) << endl;
    cout << "maxim 8 : " << maximInjumatatire(unul, 0, 0) << endl;
    cout << "inainte : ";
    afisareVector(s, 7);
    mergeSort(s, 0, 6);
    cout << endl << "dupa : ";
    afisareVector(s, 7);
    cout << endl;
    mergeSort(unul, 0, 0);
    cout << "un element : ";
    afisareVector(unul, 1);
    cout << endl;

    cout << endl << "--- hanoi ---" << endl;
    cout << "n = 1 :" << endl;
    hanoi(1, 'A', 'B', 'C');
    cout << "n = 3 :" << endl;
    hanoi(3, 'A', 'B', 'C');

    cout << endl << "--- sumaSiProdus / maximulCifrelor ---" << endl;
    int suma = 0;
    int produs = 1;
    sumaSiProdus(4738, suma, produs);
    cout << "4738 : suma " << suma << " , produs " << produs << endl;
    int maxim = 0;
    maximulCifrelor(4738, maxim);
    cout << "4738 : maxim " << maxim << endl;
    suma = 0;
    produs = 1;
    sumaSiProdus(7, suma, produs);
    cout << "7 : suma " << suma << " , produs " << produs << endl;
}

#endif // ALGORITMI_H_INCLUDED
