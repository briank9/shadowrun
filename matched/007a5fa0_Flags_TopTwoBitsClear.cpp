// STATUS: MATCH
// DOES: [Lights] Returns whether the top two bits of a light number are both clear.
// FUNCTION: 0x007a5fa0
bool __stdcall Flags_TopTwoBitsClear(unsigned int param_1)
{
    // two separate bit tests (OR'd) keep the branch; one combined mask folds into sete
    if ((param_1 & 0x80000000) || (param_1 & 0x40000000)) return false;
    return true;
}
