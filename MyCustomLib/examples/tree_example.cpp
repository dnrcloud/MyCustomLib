#include "../include/CustomLib.h"
#include <cassert>

int main() {
    DataChain<std::string> chain;
    chain.append("Hello");
    chain.append("World");
    
    assert(chain.find("Hello") == true);
    assert(chain.getSize() == 2);
    
    chain.removeFirst();
    assert(chain.find("Hello") == false);
    
    return 0;
}