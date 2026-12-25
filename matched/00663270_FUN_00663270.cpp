// STATUS: MATCH
// DOES: [Network] Stores the given values at offsets 0x1c and 0x18 of the object.
struct S {
    char pad_0[0x18];
    int a;
    float b;
    void Set(float f, int v);
};

// FUNCTION: 00663270
void S::Set(float f, int v)
{
    b = f;
    a = v;
}
