#include <iostream>
#include "BitcoinExchange.hpp"

int main(int ac, char **av)
{
    if (ac != 2)
    {
        std::cout << "./Usage: <program> <input_file>" << std::endl;
        return 1;
    }
    std::string database = "cpp_09/data.csv";
    BitcoinExchange btc(database);
    std::string file(av[1]);
    btc.openFile(file, false);
    
    return 0;
}