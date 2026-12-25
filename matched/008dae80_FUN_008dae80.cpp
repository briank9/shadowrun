// STATUS: MATCH
// DOES: [Objects] Stores a flag at offset 0x208, unless the pair of values at offset 0x210 is the shared empty pair at 0x1277b08.
extern int g_1277b08;
extern int g_1277b0c;
struct Obj {
    char pad_0[0x208];
    unsigned char b208;
    char pad_209[7];
    int a210;
    int a214;
    void Set(unsigned char v);
};

// FUNCTION: 008dae80
void Obj::Set(unsigned char v) {
    if (a210 != g_1277b08 || a214 != g_1277b0c) b208 = v;
}
