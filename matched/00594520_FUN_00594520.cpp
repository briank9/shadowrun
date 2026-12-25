// STATUS: MATCH
// DOES: [AI] Returns the byte at offset 0x15 for the kinds 1, 3 and 4, and the one at offset 0x14 for all others.
// Thiscall: picks table entry 1 for codes 1, 3 and 4, entry 0 otherwise; returns that byte.
struct Tab { char pad[0x14]; unsigned char v[2]; unsigned char Get(int code); };

// FUNCTION: 00594520
unsigned char Tab::Get(int code)
{
    int k;
    if (code == 1 || code == 4 || code == 3) k = 1;
    else k = 0;
    return v[k];
}
