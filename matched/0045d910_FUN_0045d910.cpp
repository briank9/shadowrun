// STATUS: MATCH (automatch: twin of 0045daa0)
struct Pair8 {
    int a;
    int b;
    void AssignRefcounted(void* src);
};

// FUNCTION: 0045d910
void FUN_0045d910(Pair8* first, Pair8* last, void* src) {
    for (; first != last; first = first + 1) {
        first->AssignRefcounted(src);
    }
}
