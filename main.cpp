#include <iostream>
#include <algorithm>

using namespace std;

int vetor[50];
int aux[50];
int comeco = -1;
int fim = -1;

void procuraNumero(int numero) {
    for (int i = 0; i < 50; i++) {
        if (vetor[i] == numero) {
            comeco = i;
            while (i + 1 < 50 && vetor[i + 1] == numero) {
                i++;
            }
            fim = i;
            break;
        }
    }
}

void ordena(int ini, int fim){

    if(ini==fim) return;

    ordena(ini, (ini+fim)/2);
    ordena((ini+fim)/2+1, fim);

    int tam=0;
    int j=(ini+fim)/2+1;

    for(int i=ini; i<=(ini+fim)/2; i++){

        while(j<=fim && vetor[j]<vetor[i]){

            aux[tam]=vetor[j];
            tam++;
            j++;
        }

        aux[tam]=vetor[i];
        tam++;
    }

    while(j<=fim){

        aux[tam]=vetor[j];
        j++;
        tam++;
    }

    for(int i=ini; i<=fim; i++)
        vetor[i]=aux[i-ini];
}

int main() {

    ios::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

    srand(time (NULL));

    for (int i = 0; i < 50; i++) {
        vetor[i] = rand();
    }

    for (int i = 0; i < 50; i++) {
        cout << vetor[i] << " ";
    }

    cout << endl;

    int numProcurar;
    cin >> numProcurar;

    ordena(0, 49);

    procuraNumero(numProcurar);

    cout << comeco << endl;
    cout << fim << endl;

    cout << endl;

    for (int i = 0; i < 50; i++) {
        cout << vetor[i] << " ";
    }

}
