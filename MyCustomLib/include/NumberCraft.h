#ifndef NUMBERCRAFT_H
#define NUMBERCRAFT_H

namespace NumberCraft {
    long long multiply(int a, int b) {
        return static_cast<long long>(a) * b;
    }
    
    double divide(int a, int b) {
        if (b == 0) throw std::runtime_error("Division by zero");
        return static_cast<double>(a) / b;
    }
    
    int biggest(int a, int b, int c) {
        return std::max(std::max(a, b), c);
    }
}

#endif