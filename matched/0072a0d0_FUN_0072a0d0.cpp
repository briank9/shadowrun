// STATUS: MATCH
// DOES: [Camera] Stores a yes/no value at offset 0x477; clears the flag at offset 0x470 too when it is true.
// Stores a flag byte; when it is set, clears a second byte.
struct Ctl { char pad[0x470]; unsigned char f470; unsigned char f471[6]; unsigned char f477;
    void SetFlag(unsigned char v); };

// FUNCTION: 0072a0d0
void Ctl::SetFlag(unsigned char v)
{
    f477 = v;
    if (v != 0)
        f470 = 0;
}
