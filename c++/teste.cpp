#include <iostream>
#include <cstdlib>
int main()
{
    #if defined(_WIND32) || defined(_WIN64)
        //código copilado para windows
        std::cout << "Rodando no Windows...\n";
        std::system("start chrome https://classroom.google.com");
        std::system("start chrome https://github.com/");
    
    #elif defined(__linux__)
        std::cout << "Rodando no Linux...\n";
        std::system("chrome https://classroom.google.com");
        std::system("chrome https://github.com/");
        //código copilado para linux
    
    #endif

    return 0;
}