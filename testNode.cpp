#include <iostream>
#include "Node.h"

int main() {
    Node<char>* first = new Node<char>('a');
    first = new Node<char>('b', first);
    first = new Node<char>('c', first);
    Node<char>* aux = first;
    while (aux != nullptr) {
        std::cout << *aux << " ";
        aux = aux->next;
    }
    std::cout << std::endl;
    while (first != nullptr) {
        Node<char>* tmp = first->next;
        delete first;
        first = tmp;
    }
    return 0;
}
