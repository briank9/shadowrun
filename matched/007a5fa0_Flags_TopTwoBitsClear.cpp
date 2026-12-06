// STATUS: 40.0% compiler folds the test into sete; original uses test + jne with separate return 1 and 0 blocks
// FUNCTION: 0x007a5fa0
unsigned char __stdcall Flags_TopTwoBitsClear(unsigned int param_1)
{
    if ((param_1 & 0xc0000000) == 0) {
        return 1;
    }
    return 0;
}
