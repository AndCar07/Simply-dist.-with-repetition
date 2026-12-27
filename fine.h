#include <iostream>
#include <libreria.h>
using namespace std;

void disp_rip(int n, int k){
    int array[n];
    int somme[k];
    
    ini(array, somme, n, k);
    centro(array, somme, n, k);
}