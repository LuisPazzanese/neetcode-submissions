class DynamicArray {
public:
    int *dynArr = nullptr;
    int size_ = 0;
    int cap_ = 0;

    DynamicArray(int capacity) {
        dynArr = new int[capacity];
        cap_ = capacity;
    }

    int get(int i) {
        return dynArr[i];
    }

    void set(int i, int n) {
        dynArr[i] = n;
    }

    void pushback(int n) {
        if (size_ == cap_) resize();
        dynArr[size_] = n;
        size_++;
    }

    int popback() {
        size_--;
        return dynArr[size_];
    }

    void resize() {
        int *DDynArr = new int[2*cap_];
        for (int i = 0; i < size_; i++){
            DDynArr[i] = dynArr[i];
        }
        delete[] dynArr;
        dynArr = DDynArr;
        cap_ *= 2;
    }

    int getSize() {
        return size_;
    }

    int getCapacity() {
        return cap_;
    }
};
