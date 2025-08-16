#ifndef TEXTTOOLS_H
#define TEXTTOOLS_H

#include <algorithm>

namespace TextTools {
    std::string flip(std::string str) {
        std::reverse(str.begin(), str.end());
        return str;
    }
    
    std::string toCaps(std::string str) {
        for (char &c : str) c = toupper(c);
        return str;
    }
    
    bool isSymmetric(std::string str) {
        std::string cleaned;
        for (char c : str) if (isalpha(c)) cleaned += tolower(c);
        return cleaned == flip(cleaned);
    }
}

#endif