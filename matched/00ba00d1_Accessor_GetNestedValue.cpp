// STATUS: MATCH
// FUNCTION: 00ba00d1
struct Inner {
    char pad_0[8];
    int value;
};

struct Accessor {
    char pad_0[0xc];
    Inner* inner;
    int GetNestedValue();
};

int Accessor::GetNestedValue() {
    int r = 0;
    if (inner != 0) r = inner->value;
    return r;
}
