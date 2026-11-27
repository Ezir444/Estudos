//Realizando operações com c++
/*
C++ possui diversos operadores 
adição +
subtração -
multiplicação *
divisão /
módulo %
incremento ++ "Nesse caso ele realiza uma acréscimo exp: x = 1, ++x >> x=2" 
decremento -- "O contrário de decremento"
*/

//Utilizando operadores, calculadora exemplo
#include <iostream>

using namespace std;
//Aqui criou funções que retornam um inteiro, recebem como parametro x,y e realizam a operação.
int soma (int x, int y) {
    return x + y;
}
int subtracao (int x, int y) {
    return x - y;
}
int multiplicacao (int x, int y) {
    return x * y;
}
int divisao (int x,int y) {
    return x / y;
}

//Nessa função eu recebo o operador e os numeros a serem realizados a conta, utilizei o switch que retorna a função com operador relacionado
int realizarOperacao (char operador,int x,int y) {
    switch(operador) {
        case '+':
            return soma(x,y);
        case '-':
            return subtracao(x,y);
        case '*':
            return multiplicacao(x,y);
        case '/':
            return divisao(x,y);
        default:
            return false;
    }
}   

int main() {
    char operacao; //Como é apenas uma string operador utilizei char
    int numero1,numero2;

    cout << "Digite a operação +,-,/,* ";
    cin >> operacao;
    cout << "Digite o número: ";
    cin >> numero1;
    cout << "Digite outro número: ";
    cin >> numero2;

    cout << "A resultado da operação de " << numero1 << " e numero " << numero2 << " é " << realizarOperacao(operacao,numero1,numero2) << endl;
}