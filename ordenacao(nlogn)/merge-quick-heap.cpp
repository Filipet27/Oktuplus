/*Por intermédio de análise empírica, faça um experimento que possibilite estimar a
complexidade de tempo dos algoritmos de ordenação mergesort, quicsort e heapsort.
Execute os seguintes passos:
a) Crie um vetor com N grande (Exemplo: N = 1000000).
b) Utilize a função para ordenar partes do vetor de tamanho crescente. Por exemplo, ordene os
10000 primeiros elementos, depois os 20000 primeiros e, assim, sucessivamente até alcançar o
valor de N. O conteúdo da parte já ordenada do vetor deve ser restaurada para os valores iniciais,
de modo a criar condições semelhantes para a exploração do algoritmo. Para cada ordenação
efetuada, grave em arquivo dados.txt o tamanho da parte ordenada (N = 10000, por exemplo)
seguido de um espaço e a estimativa de tempo gerada pela função apropriada da biblioteca
chrono em C++.
*/
// MEU PC NAO ESTAVA COMPILANDO PARA VALORES MUITO GRANDES,ENTAO N FOI CONSIDERADO:100000
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <chrono>
#include <cstring>
#include <fstream>

using namespace std::chrono;
using namespace std;

void QuickSort(int *vet, int esq, int dir);
int particao(int *vet, int esq, int dir);

void MergeSort(int *vet, int esq, int dir);
void merge(int *vet, int esq, int meio, int dir);

void HeapSort(int *vet, int tam);
void maxheap(int *vet, int tam);
void heapify(int *vet, int tam, int idx);

void exibir(int *vet, int tam);
void preencher(int *vet, int tam);

int main()
{
    fstream fout("dados.txt", ios::out);
    srand(time(NULL));
    int vet[100000];
    int aux[100000];
    int tam = sizeof(vet) / sizeof(int);
    preencher(vet, tam);
    memcpy(aux, vet, tam * sizeof(int));

    if (fout.is_open())
    {
        fout << "QuickSort:" << endl;

        for (int i = 10000; i <= 100000; i = i + 10000)
        {
            fout << i << " ";
            auto ini = high_resolution_clock::now();
            QuickSort(vet, 0, i - 1);
            auto fim = high_resolution_clock::now();
            duration<double> intervalo = fim - ini;
            fout << duration_cast<microseconds>(intervalo).count();
            fout << endl;
            memcpy(vet, aux, tam * sizeof(int));
        }
        fout << endl;
        fout << "MergeSort:" << endl;
        for (int i = 10000; i <= 100000; i = i + 10000)
        {
            fout << i << " ";
            auto ini = high_resolution_clock::now();
            MergeSort(vet, 0, i - 1);
            auto fim = high_resolution_clock::now();
            duration<double> intervalo = fim - ini;
            fout << duration_cast<microseconds>(intervalo).count();
            fout << endl;
            memcpy(vet, aux, tam * sizeof(int));
        }
        fout << endl;
        fout << "HeapSort:" << endl;
        for (int i = 10000; i <= 100000; i = i + 10000)
        {
            fout << i << " ";
            auto ini = high_resolution_clock::now();
            HeapSort(vet, i);
            auto fim = high_resolution_clock::now();
            duration<double> intervalo = fim - ini;
            fout << duration_cast<microseconds>(intervalo).count();
            fout << endl;
            memcpy(vet, aux, tam * sizeof(int));
        }
        fout.close();
    }

    return 0;
}
void QuickSort(int *vet, int esq, int dir)
{
    if (esq < dir)
    {
        int p = particao(vet, esq, dir);
        QuickSort(vet, esq, p - 1);
        QuickSort(vet, p + 1, dir);
    }
}

int particao(int *vet, int esq, int dir)
{
    int pivo = vet[esq];
    int k = esq + 1;
    for (int atual = esq + 1; atual <= dir; atual++)
    {
        if (vet[atual] < pivo)
        {
            swap(vet[atual], vet[k]);
            k++;
        }
    }
    swap(vet[esq], vet[k - 1]);

    return k - 1;
}
void MergeSort(int *vet, int esq, int dir)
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
void merge(int *vet, int esq, int meio, int dir)
{
    int novo[dir - esq + 1];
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
void HeapSort(int *vet, int tam)
{
    maxheap(vet, tam);
    while (tam > 0)
    {
        swap(vet[0], vet[tam - 1]);
        tam--;
        heapify(vet, tam, 0);
    }
}

void heapify(int *vet, int tam, int idx)
{
    int esq, dir, maior = idx;
    bool troca = true;
    while (troca == true)
    {
        troca = false;
        esq = 2 * maior + 1;
        dir = 2 * maior + 2;
        if (esq < tam && vet[maior] < vet[esq])
        {
            maior = esq;
        }
        if (dir < tam && vet[maior] < vet[dir])
        {
            maior = dir;
        }
        if (maior != idx)
        {
            swap(vet[maior], vet[idx]);
            troca = true;
            idx = maior;
        }
    }
}
void maxheap(int *vet, int tam)
{
    for (int idx = tam / 2 - 1; idx >= 0; idx--)
    {
        heapify(vet, tam, idx);
    }
}

void exibir(int *vet, int tam)
{
    for (int i = 0; i < tam; i++)
    {
        cout << vet[i] << " ";
    }
    cout << endl;
}
void preencher(int *vet, int tam)
{
    for (int i = 0; i < tam; i++)
    {
        vet[i] = 1 + rand() % 100;
    }
}