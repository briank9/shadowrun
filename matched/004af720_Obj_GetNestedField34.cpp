// STATUS: MATCH
// DOES: [Animation] Returns the 32-bit value at offset 0x34 of the object behind the pointer at offset 0x64, or zero when the 32-bit value at offset 0x64 of the object is zero.
// FUNCTION: 004af720
struct Inner {
    char pad_0[0x34];
    int value;
};

struct Obj {
    char pad_0[0x64];
    Inner* inner;
    int GetNestedField34();
};

int Obj::GetNestedField34() {
    Inner* p = inner;
    if (p != 0) return p->value;
    return 0;
}
