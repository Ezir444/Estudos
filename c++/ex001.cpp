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

char realizarOperacao (char operador) {
    if (operador === "+") {
        return soma()
    }
}   

int main() {
    char operacao;
    cout << "Digite a operação +,-,/,*";
    cin >> operacao;

}