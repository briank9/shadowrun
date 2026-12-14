// STATUS: 22.8% original takes vector in eax and count in ebx via custom register convention, prologue shifted
struct Source { int key, value; };
struct Pair { const Source* src; int value; };
struct Vec;
void Grow(Vec*, int, unsigned);
struct Vec {
    Pair* data;
    int size, capacity;
};

// FUNCTION: 00b4f7f0
void __cdecl InsertPairs(Vec* vec, int count, const Source* src) {
    int old = vec->size;
    int size = old + count;
    int capacity = vec->capacity & 0x3fffffff;
    if (capacity < size) {
        int doubled = capacity * 2;
        Grow(vec, size < doubled ? doubled : size, sizeof(Pair));
    }
    vec->size = size;
    Pair* dst = vec->data + old;
    for (int i = 0; i < count; ++i) {
        dst->src = src;
        dst->value = src->value;
        ++src;
        ++dst;
    }
}
