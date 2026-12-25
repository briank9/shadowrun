// STATUS: MATCH (gen_clusters: G42)
// DOES: [Containers] Removes all entries of an array of 4-byte values: moves the end pointer back to the start and keeps the memory.
// vector<4-byte>::clear() = erase(begin(), end()): copy [last, _Mylast) down to first, _Mylast = the copy end.
template<class T> static inline T* Copy(T* f, T* l, T* d) { for (; f != l; ++d, ++f) *d = *f; return d; }
struct V {
    char pad_0[0x4]; int* first; int* last;                         // +0x4, +0x8
    void Erase(int* f, int* l) { if (f != l) { int* p = Copy(l, last, f); last = p; } }
    void clear();
};

// FUNCTION: 0076e4c0
void V::clear() { Erase(first, last); }
