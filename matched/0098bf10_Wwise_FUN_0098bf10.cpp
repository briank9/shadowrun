// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Returns whether the 32-bit value at offset 0xc of the object is zero.
struct S {
    char pad[12];
    void* f_c;
    bool Wwise_FUN_0098bf10() const;
};

// FUNCTION: 0098bf10
bool S::Wwise_FUN_0098bf10() const
{
    return f_c == 0;
}
