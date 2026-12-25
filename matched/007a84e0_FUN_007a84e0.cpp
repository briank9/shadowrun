// STATUS: MATCH (automatch: twin of 00829620)
// DOES: [Containers] Copies an iterator of a linked list or tree: takes over the container, and if there is one also the entry and the next link.
// FUNCTION: 007a84e0
struct Iter {
    int a;
    int b;
    int c;
    Iter* CopyFromPtrs(int* src);
};
Iter* Iter::CopyFromPtrs(int* src) {
    int v = src[0];
    a = v;
    if (v != 0) {
        b = src[1];
        c = *(int*)(v + 4);
    }
    return this;
}
