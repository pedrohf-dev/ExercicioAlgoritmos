#include <iostream>

using namespace std;

//calcula a media entre as 3 notas
float calcMedia(float n1, float n2, float n3) {
    return (n1 + n2 + n3) / 3.0;
}

int main()
{   
    
    int qntd;
    float notas[5][3];
    float medias[5];
    string alunos[5];
    
    cout<<"Quantidade de alunos: ";
    cin>>qntd;
    
    //loopa a qntd de alunos
    for(int i = 0; i != qntd; i++){
        
        cout<<"Nome do aluno "<<i+1<<": ";
        cin>>alunos[i];
        
        cout<<"Notas do "<<alunos[i]<<": \n";
        
        //pergunta 3 notas todo loop e armazena e um vetor de 0 a 2
        for(int j = 0; j != 3; j++){
            cout<<"Nota "<<j+1<<": ";
            cin>>notas[i][j];
        }
        
        //armazena a media dentro de um vetor medias
        medias[i] = calcMedia(notas[i][0], notas[i][1], notas[i][2]);
    }
    
    float maior = medias[0];
    string melhor = alunos[0];
    
    // loopa e compara o valor base (maior) com outro (se for maior substitui)
    for(int k = 0; k < qntd; k++){
        if (medias[k] > maior) {
            maior = medias[k];
            melhor = alunos[k];
        }
    }
    
    //imprime os resultados
    cout << "\nALUNO\tN1\tN2\tN3\tMEDIA\tSITUACAO\n";
    
    //loopa imprimindo resultados (o i vai somando e puxando os dados de cada aluno)
    for (int i = 0; i < qntd; i++) {
        cout << alunos[i] << "\t"
             << notas[i][0] << "\t"
             << notas[i][1] << "\t"
             << notas[i][2] << "\t"
             << medias[i] << "\t";
        
        //if basico pra imprimir aprovado se a media for maior que sete
        if (medias[i] >= 7) {
            cout << "Aprovado";
        } else {
            cout << "Reprovado";
        }
        
        cout << endl;
    }
    
    cout << "\nMelhor aluno: " << melhor << " (" << maior << ")\n";
    return 0;
}