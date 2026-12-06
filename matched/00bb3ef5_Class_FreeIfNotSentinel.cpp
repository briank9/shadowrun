// STATUS: MATCH
// FLAGS: /O1 /Gy
// Class_FreeIfNotSentinel: frees the pointer at [p+0] unless it is 0 or equal to the sentinel at [p+0x10]
void __stdcall SafeFree_Object(int p);
struct Holder {
    int ptr;
    char pad_4[0x10 - 4];
    int sentinel;
};

// FUNCTION: 00bb3ef5
void __stdcall Class_FreeIfNotSentinel(Holder* h) {
    int v = h->ptr;
    if (v != 0 && v != h->sentinel) {
        SafeFree_Object(v);
    }
}
