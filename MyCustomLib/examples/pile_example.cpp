#include "../include/CustomLib.h"
#include <iostream>

int main() {
    Pile<std::string> pile;
    pile.put("Hello");
    pile.put("World");
    
    std::cout << "Top element: " << pile.peekTop() << std::endl;  // আউটপুট: World
    std::cout << "Removed: " << pile.take() << std::endl;        // আউটপুট: World
    std::cout << "New top: " << pile.peekTop() << std::endl;     // আউটপুট: Hello
    
    return 0;
}