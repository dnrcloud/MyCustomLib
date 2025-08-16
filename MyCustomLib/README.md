# MyCustomLib

একটি কাস্টমাইজড C++ হেডার-অনলি লাইব্রেরি যা টেমপ্লেট-ভিত্তিক ডেটা স্ট্রাকচার এবং ইউটিলিটি ফাংশন প্রদান করে।

## ব্যবহার
```cpp
#include "CustomLib.h"

int main() {
    DataChain<int> chain;
    chain.append(100);
    chain.display();
    
    Pile<std::string> pile;
    pile.put("Hello");
    std::cout << pile.peekTop();
}