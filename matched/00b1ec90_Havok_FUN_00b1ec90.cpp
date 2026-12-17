// STATUS: MATCH
// FUNCTION: 00b1ec90
void __fastcall FUN_00b1ec90(int bit, unsigned* w)
{
    int i = bit >> 5; w[i] &= ~(1u << (bit & 31));
}
