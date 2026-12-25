// STATUS: MATCH
// DOES: [Core] Clears a range of the bit list at offset 0x128, if there is one.
struct Inner7516 {
    void Method();
};

struct Outer7516 {
    char pad_0[0x128];
    Inner7516* f128;
    void Run();
};

// FUNCTION: 007516e0
void Outer7516::Run()
{
    if (f128 != 0)
        f128->Method();
}
