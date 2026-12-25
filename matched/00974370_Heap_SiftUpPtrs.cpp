// STATUS: MATCH twin of 005b3840
// DOES: [Containers] Moves a pointer up in a heap until its parent does not come before it, by a given order.
struct Iterator {
    int* ptr;
    Iterator operator+(int i) { Iterator it = {ptr + i}; return it; }
    int& operator*() const { return *ptr; }
};
typedef bool (__cdecl *Compare)(int, int);

// FUNCTION: 00974370
void Heap_SiftUpPtrs(Iterator data, int index, int top, volatile int value, Compare less) {
    int parent = (index - 1) / 2;
    while (top < index && less(*(data + parent), value)) {
        *(data + index) = *(data + parent);
        index = parent;
        parent = (index - 1) / 2;
    }
    *(data + index) = value;
}
