// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Appends pointer places with their classes to a list.
// NAME: hkPointerCollector_AddPairs_00b4f7f0
struct Source { int key, value; };
struct Pair { const Source* src; int value; };
struct Vec { Pair* data; int size, capacity; };
void Grow(Vec*, int, unsigned);
struct SP { const Source* p; };
// FUNCTION: 00b4f7f0 ?InsertPairs@@YAXPAUVec@@HUSP@@@Z
static __declspec(noinline) void InsertPairs(Vec* vec, int count, SP sp) {
    const Source* src = sp.p;
    int old = vec->size;
    int size = old + count;
    int capacity = vec->capacity & 0x3fffffff;
    if (capacity < size) {
        int doubled = capacity * 2;
        Grow(vec, size < doubled ? doubled : size, sizeof(Pair));
    }
    vec->size = size;
    Pair* dst = vec->data + old; for (int i = 0; i < count; i++) { dst[i].src = &src[i]; dst[i].value = src[i].value; }
}
void Use(Vec* v, const Source* s, int n) { SP a = {s}; InsertPairs(v, n, a); SP b = {s + n}; InsertPairs(v, 3, b); }
