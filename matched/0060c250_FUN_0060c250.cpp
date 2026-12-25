// STATUS: MATCH
// DOES: [Physics] Stores three values at offsets 0x30 to 0x38 of the chosen ray of a group.
struct S {
    char pad[8];
    char* base;
    void Set(int i, int a, int b, int c);
};
// FUNCTION: 0060c250
void S::Set(int i, int a, int b, int c) {
    char* e = base;
    unsigned off = (unsigned)i << 6;
    *(int*)(e + off + 0x30) = a;
    *(int*)(e + off + 0x34) = b;
    *(int*)(base + off + 0x38) = c;
}
