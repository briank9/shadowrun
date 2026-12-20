// STATUS: MATCH twin of 005b3840
struct Iterator {
    int* ptr;
    Iterator operator+(int i) { Iterator it = {ptr + i}; return it; }
    int& operator*() const { return *ptr; }
};
typedef bool (__cdecl *Compare)(int, int);

// FUNCTION: 005c1550
void Heap_SiftUpByCompare_B(Iterator data, int index, int top, volatile int value, Compare less) {
    int parent = (index - 1) / 2;
    while (top < index && less(*(data + parent), value)) {
        *(data + index) = *(data + parent);
        index = parent;
        parent = (index - 1) / 2;
    }
    *(data + index) = value;
}
