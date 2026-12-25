// STATUS: MATCH
// DOES: [Lights] Returns whether the top bit of a light number is set.
// FUNCTION: 007a5f80
bool __stdcall FUN_007a5f80(unsigned int x)
{
    if ((x & 0x80000000u) == 0x80000000u)
        return true;
    return false;
}
