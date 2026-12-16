#include <iostream>
#include <stdexcept>
#include "ListLinked.h"

int main() {
    ListLinked<int> l;
    l.append(10);
    l.prepend(5);
    l.insert(1, 7);
    l.append(20);
    std::cout << l << " | size=" << l.size() << " empty=" << l.empty() << std::endl;
    std::cout << "get(1)=" << l.get(1) << " l[2]=" << l[2] << " search(20)=" << l.search(20) << std::endl;
    std::cout << "remove(1)=" << l.remove(1) << " -> " << l << std::endl;
    try {
        l.get(99);
    } catch (std::out_of_range &e) {
        std::cout << "Excepcion OK: " << e.what() << std::endl;
    }
    return 0;
}
