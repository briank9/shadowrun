// STATUS: MATCH (automatch: twin of 00829620)
// FUNCTION: 00917a10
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
