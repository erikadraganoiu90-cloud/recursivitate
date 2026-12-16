#pragma once
#include<iostream>
using namespace std;

void triunghiStelute(int n) {
	if (n > 0) { 
		for (int i = 1; i <= n; i++) 
		{ cout << "* "; 
		} 
		cout << endl; 
		triunghiStelute(n - 1); 
	} 
}


//triunghiStelute(3)=> n>0 true i=1 i<=n cout<<*                                         Ecran: * * *
//                              i=2 i<=n cout<<*                                                * * 
//                              i=3 i<=n cout<<*                                                *   
//triunghiStelute(2)=> n>0 true i=1 i<=n cout<<*
//                              i=2 i<=n cout<<*  
//triunghiStelute(1)=> n>0 true i=1 i<=n cout<<* 
//triunghiStelute(0)=> n>0 false

void cuvinte(char c[], int k, int n) {
	if (k == n) { 
		for (int i = 0; i < n; i++) { 
			cout << c[i]; 
		} cout << endl;
		return; 
	} 
	for (char litera = 'a'; litera <= 'c'; litera++) { 
		c[k] = litera; 
		cuvinte(c, k + 1, n); 
	} 
}




//cuvinte(c, 0, 2)=> 0==2 false    litera=a litera<=c c[0]=a   cuvinte(c,1,2)[]                  Ecran:aa
//                                 litera=b litera<=c c[0]=b   cuvinte(c,1,2)[]                        ab
//                                 litera=c litera<=c c[0]=c   cuvinte(c,1,2)[]                        ac 
//                                                                                                     ba
//                                                                                                     bb 
// cuvinte(c,1,2)  => 1==2 false   litera=a litera<=c c[1]=a cuvinte(c,2,2)[]                          bc  
//                                 litera=b litera<=c c[1]=b cuvinte(c,2,2)[]                          ca           
//                                 litera=c litera<=c c[1]=c cuvinte(c,2,2)[]                          cb  
//                                 litera=d litera<=c false                                            cc                                                                  
// 
// 
// cuvinte(c,2,2)  =>2==2 true      i=0 i<2 cout<<c
//                                  i=1 i<2 cout<<c   
// cuvinte(c,2,2)  =>2==2  true     i=0 i<2 cout<<c
//                                  i=1 i<2 cout<<b  
// cuvinte(c,2,2)  => 2==2 true     i=0 i<2 cout<<c
//                                  i=1 i<2 cout<<a 
// 
//                                                                                                     
//cuvinte(c,1,2)    =>1==2 false    litera=a litera<=c c[1]=a cuvinte(c,2,2)[]
//                                  litera=b litera<=c c[1]=b cuvinte(c,2,2)[]
//                                  litera=c litera<=c c[1]=c cuvinte(c,2,2)[]
//                                  litera=d litera<=d false
// 
// cuvinte(c,2,2)  =>2==2  true     i=0 i<2 cout<<b   
//                                  i=1 i<2 cout<<c   
// cuvinte(c,2,2)  => 2==2 true     i=0 i<2 cout<<b
//                                  i=1 i<2 cout<<b 
// cuvinte(c,2,2)  => 2==2 true     i=0 i<2 cout<<b
//                                  i=1 i<2 cout<<a
// 
// 
//                    
//cuvinte(c,1,2)       => 1==2 false    litera=a litera<=c c[1]=a cuvinte (c,2,2)[]  
//                                      litera=b litera<=c c[1]=b cuvinte(c,2,2)[]   
//                                      litera=c litera<=c c[1]=c cuvinte(c,2,2)[]
//                                      litera=d litera<=c false 
// 
// cuvinte(c,2,2)      =>2==2 true      i=0 i<2 cout<<a 
//                                      i=1 i<2 cout<<a 
// cuvinte(c,2,2)      =>2==2 true      i=0 i<2 cout<<a
//                                      i=1 i<2 cout<<b
// cuvinte(c,2,2)      =>2==2 true      i=0 i<2 cout<<a 
//                                      i=1 i<2 cout<<c
// 


//13.1
void triunghi(int n) {
	if (n > 0) {
		triunghi(n - 1);
		for (int i = 1;i <= n;i++) {
			if (i > 1) {
				cout << " ";
			}
			cout << i;
		}
		cout << endl;
	}
}

//13.2
int sumDivNr(int n,int d) {
	if (d > n) {
		return 0;
	}
	if (n % d == 0) {
		return d + sumDivNr(n, d + 1);
	}
	else {
		return sumDivNr(n, d + 1);
	}
}
void SumeDivizori(int v[], int n) {
	if (n  > 0) {
		 SumeDivizori(v, n - 1);
		 if (n > 1) {
			 cout << " ";
		 }
		 cout << sumDivNr(v[n-1],1);
	} 
}

//13.3
void h(int n) {
	cout << n << " "; 
	for (int i = 1; i < n; i++) {
		h(i); 
	} 
}

//h(