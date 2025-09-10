#include "iter.hpp"
int arrlen(char **av) {
    int i = 0;
    while (av[i])
        i++;
    return i;
}

void AAA(std::string &mod){
    mod += "AAA";
}
int main(int ac, char **av){
    if (ac <= 1){
        std::cout << "Not Enough ARGS" << std::endl;
        return (0);
    }
int len = arrlen(av);
std::string *args = new std::string[len - 1];
for (int i = 1; i < len; i++)
     args[i - 1] = av[i];
::iter(args, len - 1, AAA);
for (int i = 0; i < len; i++)
    std::cout << args[i] << std::endl;
delete[] args;
return (0);
}