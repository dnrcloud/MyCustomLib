#ifndef PILE_H
#define PILE_H

template <typename T>
class Pile {
private:
    struct Node {
        T data;
        Node* next;
        Node(T val) : data(val), next(nullptr) {}
    };
    Node* top;
    int height;

public:
    Pile() : top(nullptr), height(0) {}
    
    void put(T value) {
        Node* newNode = new Node(value);
        newNode->next = top;
        top = newNode;
        height++;
    }
    
    T take() {
        if (!top) throw std::out_of_range("Pile is empty");
        T value = top->data;
        Node* temp = top;
        top = top->next;
        delete temp;
        height--;
        return value;
    }
    
    T peekTop() {
        if (!top) throw std::out_of_range("Pile is empty");
        return top->data;
    }
    
    int getHeight() { return height; }
};

#endif