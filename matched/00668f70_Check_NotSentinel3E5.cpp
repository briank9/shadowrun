// STATUS: MATCH
// DOES: [Network] Returns whether the 32-bit value at offset 4 of the object differs from 0x3e5.
// Read value4 through a const volatile reference (one load into eax, then xor ecx; cmp; setne cl; mov al,cl).
struct Check {
    char pad_0[0x4];
    int value4;
    bool NotSentinel3E5();
};
// FUNCTION: 00668f70
bool Check::NotSentinel3E5()
{
    const volatile int& v = value4;
    return v != 0x3e5;
}
