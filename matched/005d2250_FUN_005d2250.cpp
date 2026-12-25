// STATUS: MATCH
// DOES: [Containers] Returns the place the given number of 32-byte entries behind an iterator.
// thiscall with (int* out, int n): *out = this->base + (n << 5); ret 8. The out pointer join (out ? out : out) puts it in eax.
struct Ix5 {
    int base;                                          // +0x00
    void Compute(int* out, int n);
};
// FUNCTION: 005d2250
void Ix5::Compute(int* out, int n) { int* o = out ? out : out; *o = base + (n << 5); }
