// STATUS: MATCH
struct Node656e10 {
    char pad_0[0x1f0];
};
void __stdcall Helper656d60(Node656e10* p);

// FUNCTION: 00656e10
void __stdcall F656e10(Node656e10* p) {
    if (p) Helper656d60((Node656e10*)((char*)p + 0x1f0));
}
