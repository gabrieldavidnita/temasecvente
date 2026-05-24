#ifndef TEMA_H_INCLUDED
#define TEMA_H_INCLUDED
#include <iostream>
using namespace std;
void citireVector(int v[], int&dim)
{
    ifstream read("data.txt");
    read>>dim;
    for(int i=0; i<dim;i++)
    {
        read>>v[i];
    }
}

void afisareVector(int v[], int dim)
{
    for(int i=0; i<dim; i++)
    {
        cout<<v[i]<<" ";
    }
}


//pb 1 - secventa 2
int apare(int x[],int y[],int poz,int m)
{
    for(int i=0;i<m;i++)
        if(x[poz+i]!=y[i])
            return 0;
    return 1;
}

int numarAparitii(int x[],int n,int y[],int m)
{
    int ct=0;
    for(int i=0;i<=n-m;i++)
        if(apare(x,y,i,m)==1)
            ct++;
    return ct;
}

//pb2-nrsecvente
#include <iostream>
using namespace std;

int corecta(int v[],int poz,int k,int t)
{
    for(int i=poz;i<poz+k;i++)
        if(v[i]>t)
            return 0;
    return 1;
}

int numarSecvente(int v[],int n,int k,int t)
{
    int cnt=0;
    for(int i=0;i<=n-k;i++)
        if(corecta(v,i,k,t)==1)
            cnt++;
    return cnt;
}

//pb.3 SecvEgale1

void afisareSecventa(int v[],int smax,int dmax)
{
    for(int i=smax;i<=dmax;i++)
        cout<<v[i];
}

void secventa(int v[],int n)
{
    int smax,dmax;
    smax=0;
    dmax=0;

    for(int i=0;i<n;i++)
    {
        int j=i;

        while(j+1<n)
        {
            j++;
            if(v[j]==v[i])
            {
                if(j-i>dmax-smax)
                {
                    smax=i;
                    dmax=j;
                }
            }
        }
    }

    afisareSecventa(v,smax,dmax);
}

//pb.4 SecvEgale2

void secvEgale2(int v[],int n)
{
    int ct=0;
    for(int i=0;i<n;i++)
    {
        int j=i;
        while(j+1<n&&v[j+1]==v[i])
            j++;
        int lung=j-i+1;
        ct=ct+lung*(lung+1)/2;
        i=j;
    }

    cout<<ct;
}

//Pb.5 SumSec
#include <iostream>
using namespace std;

int prim(int n)
{
    int ok=0;
    if(n<2 || n>2 & n%2==0)
    {
      ok=0;
    }

    for(int d=2;d*d<=n;d++)
    {
      if(n%d==0)
      {
          ok=0;
      }
    }
    return ok;
}

void sumSec(int v[],int n)
{
    int st=-1,dr=-1,s=0;

    for(int i=0;i<n;i++)
        if(prim(v[i])==1)
        {
            st=i;
        }

    for(int i=n-1;i>=0;i--)
        if(prim(v[i])==1)
        {
            dr=i;
        }

    if(st==-1)
        cout<<0;
    else
    {
        for(int i=st;i<=dr;i++)
            s=s+v[i];

        cout<<s;
    }
}

//pb6 SecvK
int suma(int v[],int i,int k)
{
    int s=0;

    for(int j=i;j<i+k;j++)
    {
        s=s+v[j];
    }
    return s;
}

void secvK(int v[],int n,int k)
{
    int smax=0,dmax=k-1;
    int sumaMax=suma(v,0,k);

    for(int i=1;i<=n-k;i++)
    {
        int j=i+k-1;
        int s=suma(v,i,k);

        if(s>sumaMax)
        {
            sumaMax=s;
            smax=i;
            dmax=j;
        }
    }

    afisareSecventa(v,smax,dmax);
}

//pb 7 SecvMax


void secvMax(int v[],int n)
{
    int smax,dmax;
    smax=-1;
    dmax=-1;

    for(int i=0;i<n;i++)
    {
        if(v[i]%2==0)
        {
            int j=i;

            while(j+1<n&&v[j+1]%2==0)
                j++;

            if(smax==-1||j-i>dmax-smax)
            {
                smax=i;
                dmax=j;
                i=j;
            }
        }
    }
    if(smax==-1)
        cout<<"Nu exista";
    else
        afisareSecventa(v,smax,dmax);
}

//pb 8  secvcresc

void secvCresc(int v[],int n)
{
    int smax,dmax;
    smax=0;
    dmax=0;

    for(int i=0;i<n;i++)
    {
        int j=i;

        while(j+1<n&&v[j]<v[j+1])
            j++;

        if(j-i>dmax-smax)
        {
            smax=i;
            dmax=j;
            i=j;
        }
    }

    afisareSecventa(v,smax,dmax);
}

//pb9 secv10

void secv10(int v[],int n)
{
    int lmax=0,nr=0;

    for(int i=0;i<n;i++)
    {
        if(v[i]%10==0)
        {
            int j=i;

            while(j+1<n&&v[j+1]%10==0)
                j++;

            int l=j-i+1;

            if(l>lmax)
            {
                lmax=l;
                nr=1;
            }
            else
                if(l==lmax)
                    nr++;

            i=j;
        }
    }

    cout<<lmax<<nr;
}

//pb10 secvente

void secvente(int v[],int n)
{
    int ct=0;
    for(int i=0;i<n;i++)
    {
        int j=i;

        while(j+1<n&&v[j]<v[j+1])
        {
            j++;
        }
        ct++;
        i=j;
    }

    cout<<ct;
}



#endif // TEMA_H_INCLUDED
