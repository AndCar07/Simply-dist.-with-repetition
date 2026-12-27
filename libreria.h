#include <iostream>
using namespace std;

int potenza(int a, int b){
    int parziale=1;
    for(int i=0;i<b;i++){
        parziale*=a;
    }
    return parziale;
}

void ini(int a[],int b[],int n, int k){
    for(int i=0;i<n;i++){
        a[i]=i;
    }
    for(int i=0;i<k;i++){
        b[i]=0;
    }
}

void carry_bit(int a[], int n, int k){
    for(int i=k-1;i>0;i--){
        if(a[i]%n==0){
            a[i-1]++;
        }else{//solo se è avvenuto un overflow nell'ultimo bit può essere consentito 
            break;//il controllo al bit precedente, anche perché esso non riceve altri incrementi
        } 
    }
}

void centro(int array[], int somme[], int n, int k){
    int tot=potenza(n, k);
    for(int i=0;i<tot;i++){
        for(int j=0;j<k;j++){
            cout<<array[somme[j]%n];
        }
        cout<<endl;
        somme[k-1]++;
        carry_bit(somme, n, k);
    }
}