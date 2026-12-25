// STATUS: MATCH (100.0% byte-identical, 51 bytes)
// DOES: [Core] Creates a record of a reference to an object, or none, a value and a float.
// FUNCTION: 0x0086faf0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct R86faf0 {
    void* p; int n; float f;
    R86faf0* Init(const R86faf0* s, int nn, float ff);
};
// FUNCTION: 0086faf0
R86faf0* R86faf0::Init(const R86faf0* s, int nn, float ff) {
    n = nn; p = 0; f = ff;
    if (s) p = (void*)s->n; else p = 0;
    return this;
}
