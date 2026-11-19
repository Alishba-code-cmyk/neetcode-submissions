class DynamicArray {
private:
    int* arr;
    int size;
    int capacity;

public:
    // Initialize an empty array with the given capacity
    DynamicArray(int capacity) {
        this->capacity = capacity;
        this->size = 0;
        this->arr = new int[capacity];
    }

    // Destructor to free dynamically allocated memory
    ~DynamicArray() {
        delete[] arr;
    }

    // Return the element at index i
    int get(int i) {
        return arr[i];
    }

    // Set the element at index i to n
    void set(int i, int n) {
        arr[i] = n;
    }

    // Push element n to the end of the array
    void pushback(int n) {
        if (size == capacity) {
            resize();
        }
        arr[size] = n;
        size++;
    }

    // Pop and return the element at the end of the array
    int popback() {
        size--;
        return arr[size];
    }

    // Double the capacity of the array
    void resize() {
        capacity *= 2;
        int* newArr = new int[capacity];
        
        for (int i = 0; i < size; i++) {
            newArr[i] = arr[i];
        }
        
        delete[] arr; // Free the old array memory
        arr = newArr;
    }

    // Return the number of elements in the array
    int getSize() {
        return size;
    }

    // Return the capacity of the array
    int getCapacity() {
        return capacity;
    }
};
