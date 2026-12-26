// STATUS: MATCH
// DOES: [UI] If the value at +0x0c of the object is zero, returns 0; otherwise returns the value at +0x08 of the object at +0x0c; used by Str_CopyNameWithHashSuffix and 1 more function.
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
