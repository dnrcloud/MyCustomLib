#include "../include/CustomLib.h"
#include <iostream>

int main() {
    DataChain<int> chain;
    chain.append(10);
    chain.append(20);
    chain.append(30);
    
    std::cout << "Chain: ";
    chain.display();  // আউটপুট: 10 -> 20 -> 30 -> NULL
    
    chain.removeFirst();
    std::cout << "After remove: ";
    chain.display();  // আউটপুট: 20 -> 30 -> NULL
    
    std::cout << "Find 20: " << chain.find(20) << std::endl;  // আউটপুট: 1
    
    return 0;
}