// STATUS: MATCH
// DOES: [Core] Returns whether there is nothing to do: the byte at offset 0x30 is zero or the values at offsets 8 and 0xc are different.
struct Pair { int pad_0[2]; unsigned a8; unsigned ac; int pad_10[8]; char flag30; int FUN_0063b250(); };

// FUNCTION: 0063b250
int Pair::FUN_0063b250()
{
    if (flag30 != 0 && a8 == ac) return 0;
    return 1;
}
