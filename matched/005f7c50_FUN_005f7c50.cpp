// STATUS: MATCH (from scratch: thiscall double store)
// DOES: [Core] Stores a number as 8-byte value at offset 0.
struct S {
    double d_0;
    void FUN_005f7c50(double v);
};

// FUNCTION: 005f7c50
void S::FUN_005f7c50(double v)
{
    d_0 = v;
}
