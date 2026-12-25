// STATUS: MATCH (automatch: twin of 0045daa0)
// DOES: [Containers] Fills a range of 8-byte entries with one value, with a function for each entry (copies a pair of shared texts into another one).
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
