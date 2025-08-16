#ifndef FLEXARRAY_H
#define FLEXARRAY_H

template <typename T>
class FlexArray {
private:
    T* data;
    int capacity;
    int count;

public:
    FlexArray() : data(new T[1]), capacity(1), count(0) {}
    
    void expand(T value) {
        if (count == capacity) {
            T* newData = new T[capacity * 2];
            for (int i = 0; i < count; i++) newData[i] = data[i];
            delete[] data;
            data = newData;
            capacity *= 2;
        }
        data[count++] = value;
    }
    
    T access(int index) {
        if (index < 0 || index >= count) throw std::out_of_range("Invalid index");
        return data[index];
    }
    
    int getCount() { return count; }
};

#endif