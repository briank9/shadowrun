// STATUS: MATCH
// DOES: [Core] Returns the 32-bit value at offset 0xc of the object, or 1 when the value at offset 0x20 is less than 4.
struct Q_428910 {
    char pad_0[0xc];
    int f_c;
    char pad_10[0x20 - 0x10];
    unsigned f_20;
    int FUN_00428910();
};

// FUNCTION: 00428910
int Q_428910::FUN_00428910()
{
    if (f_20 >= 4) return f_c;
    return 1;
}
