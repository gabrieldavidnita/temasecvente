#ifndef SOLUTII_H_INCLUDED
#define SOLUTII_H_INCLUDED
using namespace std;
#include <iostream>
#include <fstream>
#include "tema.h"

void solutie1()
{
    int x[100],y[100],n,m;
    citireVector(x,n);
    citireVector(y,m);
    cout<<numarAparitii(x,n,y,m);
}
void solutie2()
{
    int v[100],n,t,k;
    citireVector(v,n);
    cin>>t>>k;
    cout<<numarSecvente(v,n,k,t);

}

void solutie3()
{
    int v[100],n;
    citireVector(v,n);
    secventa(v,n);

}
void solutie4()
{
    int v[100],n;
    citireVector(v,n);
    secvEgale2(v,n);

}

void solutie5()
{

    int v[100],n;
    citireVector(v,n);
    sumSec(v,n);


}

void solutie6()
{
    int v[100],n,k;
    citireVector(v,n);
    cin>>k;
    secvK(v,n,k);

}

void solutie7()

{
    int v[100],n;
    citireVector(v,n);
    secvMax(v,n);
}

void solutie8()
{
    int v[100],n;
    citireVector(v,n);
    secvCresc(v,n);
}

void solutie9()
{
    int v[100],n;
    citireVector(v,n);
    secv10(v,n);;
}
void solutie10()
{
    int v[100],n;
    citireVector(v,n);
    secvente(v,n);
}


#endif // SOLUTII_H_INCLUDED
