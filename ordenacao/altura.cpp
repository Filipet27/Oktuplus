#include <bits/stdc++.h>

using namespace std;

void MergeSort(vector<int>&vet, int esq, int dir);
void merge(vector<int>&vet, int esq, int meio, int dir);



int main(){

int caso,a;

cin>>caso;
for(int i=0;i<caso;i++){
    cin>>a;
    vector<int>alt(a);
    for(int j=0;j<a;j++){
        cin>>alt[j];
    }

    MergeSort(alt,0,a-1);
   
    for(int i=0;i<a;i++){
        cout<<alt[i];
        if(i!=a-1){
            cout<<" ";
        }
    }
    cout<<"\n";
}

    return 0;
}

void MergeSort(vector<int>&vet, int esq, int dir)
{
    if (esq >= dir)
    {
        return;
    }
    int meio = esq + (dir - esq) / 2;
    MergeSort(vet, esq, meio);
    MergeSort(vet, meio + 1, dir);
    merge(vet, esq, meio, dir);
}
void merge(vector<int>&vet, int esq, int meio, int dir)
{
    vector<int>novo(dir - esq + 1);
    int idx = 0, idx1 = esq, idx2 = meio + 1;
    while (idx1 <= meio && idx2 <= dir)
    {
        if (vet[idx1] <= vet[idx2])
        {
            novo[idx++] = vet[idx1++];
        }
        else
        {
            novo[idx++] = vet[idx2++];
        }
    }
    while (idx1 <= meio)
    {
        novo[idx++] = vet[idx1++];
    }
    while (idx2 <= dir)
    {
        novo[idx++] = vet[idx2++];
    }
    idx = 0;
    for (int i = esq; i <= dir; i++)
    {
        vet[i] = novo[idx++];
    }
}