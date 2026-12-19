// STATUS: 25.0% Havok flags + do/while loop (custom eax/ebx regs)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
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
    if (count > 0) {
        Pair* dst = vec->data + old;
        int n = count;
        do {
            dst->src = src;
            dst->value = src->value;
            ++src;
            ++dst;
        } while (--n != 0);
    }
}
