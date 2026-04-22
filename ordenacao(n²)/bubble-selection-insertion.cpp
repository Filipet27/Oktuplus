#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void SelectionSort(int *vet, int n);//theta(n²);
void InsertionSort(int *vet,int n);//O(n²)
void Bubblesort(int *vet,int n);//theta(n²)
void preencher(int *vet,int n);
void exibir(int *vet,int n);


int main()
{
    srand(time(NULL));
    int vet[10];
    int tam=sizeof(vet)/sizeof(int);
    preencher(vet,tam);
    exibir(vet,tam);
    //SelectionSort(vet,tam);
    //InsertionSort(vet,tam);
    Bubblesort(vet,tam);
    exibir(vet,tam);


    return 0;
}
void SelectionSort(int *vet, int n)
{
    for (int j = 0; j < n - 1; j++)
    {
        int id_menor = j;
        for (int i = j + 1; i < n; i++)
        {
            if (vet[i] < vet[id_menor])
            {
                id_menor = i;
            }
        }
        swap(vet[j], vet[id_menor]);
    }
}
void InsertionSort(int *vet,int n){
    for(int i=1;i<n;i++){
        int chave=vet[i];
        int j=i-1;
        while(j>=0&&vet[j]>chave){
            vet[j+1]=vet[j];
            j=j-1;
        }
        vet[j+1]=chave;
    }

}
void Bubblesort(int *vet,int n){
    for(int i=1;i<n;i++){
        for(int j=1;j<n;j++){
            if(vet[j]<vet[j-1]){
                swap(vet[j],vet[j-1]);
            }
        }
    }
}

void preencher(int *vet,int n){
    for(int i=0;i<n;i++){
        vet[i]= -15 + rand()% 20;
    }
}
void exibir(int *vet,int n){
    for(int i=0;i<n;i++){
        cout<<vet[i]<<" ";
    }
    cout <<endl;
}