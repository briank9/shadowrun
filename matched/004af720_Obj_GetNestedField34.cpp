// STATUS: 35.7% (partial; header was wrongly MATCH)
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
    if (p == 0) return 0;
    return p->value;
}
