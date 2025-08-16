#ifndef LINE_H
#define LINE_H

template <typename T>
class Line {
private:
    struct Node {
        T data;
        Node* next;
        Node(T val) : data(val), next(nullptr) {}
    };
    Node* front;
    Node* rear;
    int length;

public:
    Line() : front(nullptr), rear(nullptr), length(0) {}
    
    void join(T value) {
        Node* newNode = new Node(value);
        if (!front) front = rear = newNode;
        else {
            rear->next = newNode;
            rear = newNode;
        }
        length++;
    }
    
    void leave() {
        if (!front) return;
        Node* temp = front;
        front = front->next;
        if (!front) rear = nullptr;
        delete temp;
        length--;
    }
    
    T peekFront() {
        if (!front) throw std::out_of_range("Line is empty");
        return front->data;
    }
    
    int getLength() { return length; }
};

#endif