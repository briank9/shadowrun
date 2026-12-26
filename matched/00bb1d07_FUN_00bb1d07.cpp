// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Counts up the value at +0x08 of the argument.
// NAME: Value_Advance_00bb1d07
struct Counter8 {
    char pad_0[8];
    int n8;
};

// FUNCTION: 00bb1d07
void __stdcall FUN_00bb1d07(Counter8* p)
{
    p->n8++;
}
