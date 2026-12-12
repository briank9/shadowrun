// STATUS: 60.9% register assignment differs (orig: end in eax, value in esi, no recheck after find loop)
struct V {
    char pad[0x4c];
    int* begin;
    int* end;
    void Remove(int v);
};
static __forceinline int* Find(int* f, int* l, const int& v) {
    for (; f != l; ++f) if (*f == v) break;
    return f;
}
static __forceinline int* Copy(int* f, int* l, int* d) {
    for (; f != l; ++f, ++d) *d = *f;
    return d;
}
// FUNCTION: 0076e020
void V::Remove(int v) {
    int* e = end;
    int* p = Find(begin, e, v);
    if (p == e) return;
    int* q = p + 1;
    if (q != e) Copy(q, e, p);
    end -= 1;
}
