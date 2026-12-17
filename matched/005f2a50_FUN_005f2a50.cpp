// STATUS: MATCH (automatch: twin of 005f2ca0)
struct Elem28 {
    char pad_0[0x24];
    float f24;
    void Init(void* src);
};

// FUNCTION: 005f2a50
void __cdecl FUN_005f2a50(Elem28* begin, Elem28* end, Elem28* src) {
    for (; begin != end; begin++) {
        begin->Init(src);
        begin->f24 = src->f24;
    }
}
