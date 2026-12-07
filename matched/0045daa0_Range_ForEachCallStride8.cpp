// STATUS: MATCH
struct Pair8 {
    int a;
    int b;
    void AssignRefcounted(void* src);
};

// FUNCTION: 0045daa0
void Range_ForEachCallStride8(Pair8* first, Pair8* last, void* src) {
    for (; first != last; first = first + 1) {
        first->AssignRefcounted(src);
    }
}
