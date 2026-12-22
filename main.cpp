//in this moment only I and god now how this code function, 
//so after that only god now how it works

#include <iostream>
using namespace std;

int potenza(int);
void ini(int a[],int b[],int n);
void carry_bit(int a[], int n);
void centro(int array[], int somme[], int n);

int main(){
    int n;
    cout<<"quanti valori vuoi combinare?: ";
    cin>>n;
    
    int array[n];
    int somme[n];
    
    ini(array, somme, n);
    centro(array, somme, n);
}

int potenza(int n){
    int parziale=1;
    for(int i=0;i<n;i++){
        parziale*=n;
    }
    return parziale;
}

void ini(int a[],int b[],int n){
    for(int i=0;i<n;i++){
        a[i]=i;
        b[i]=0;
    }
}

void carry_bit(int a[], int n){
    for(int i=n-1;i>0;i--){
        if(a[i]%n==0){
            a[i-1]++;
        }else{//solo se è avvenuto un overflow nell'ultimo bit può essere consentito 
            break;//il controllo al bit precedente, anche perché esso non riceve altri incrementi
        } 
    }
}

void centro(int array[], int somme[], int n){
    int tot=potenza(n);
    for(int i=0;i<tot;i++){
        for(int j=0;j<n;j++){
            cout<<array[somme[j]%n];
        }
        cout<<endl;
        somme[n-1]++;
        carry_bit(somme, n);
    }
}