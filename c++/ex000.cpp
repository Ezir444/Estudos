//Exercicio 000 
//Mostrando uma mensagem e recebendo um input com c++

#include <iostream> //Faz a inclusão da biblioteca iostream responsável por entrada e saida de dados (input/Output Stream)
#include <string> //Biblioteca para trabalhar com strings
//std::cout (Console Output) exibe mensagens de saida, utiliza operador <<
//std::cin (Console input): Recebe dados digitados acompanha operador >>
//std::cerr e std::clog exibe mensagens de erros e registros de logs do console
//endl pula linha e '\n' quebra linha

int main()  //marca o inicio do programa, int main retorna uma número inteiro.
{
    std::string nome; //váriavel nome é uma string

    std::cout << "Bem vindo, estou aprendendo c++, sou um iniciante nessa linguagem" << '\n';
    std::cout << "c++ é uma linguagem incrivel" << '\n';

    std::cout << "Para nos introduzir informe seu nome: ";
    std::getline(std::cin,nome); //Por padrão quando se usa espaço cin captura só parte da string, com getline ele recenheçe a linha inteira (várias palavras)

    std::cout << "Prazer em conhecê-lo " << nome << std::endl;
    return 0;
}