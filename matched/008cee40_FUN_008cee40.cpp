// STATUS: MATCH
// DOES: [Effects] Stops the effect at offset 0x3c0 at once.
struct Sub {
    void Set(int v);
};
struct S {
    char pad_0[0x3c0];
    Sub f_3c0;
    void FUN_008cee40();
};

// FUNCTION: 008cee40
void S::FUN_008cee40()
{
    f_3c0.Set(1);
}
